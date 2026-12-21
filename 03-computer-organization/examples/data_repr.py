#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
data_repr.py —— 机器数编码 / IEEE 754 / 溢出判定（组成原理 第 2 章配套代码）

覆盖：
    - 原码 / 反码 / 补码 / 移码 转换
    - 8 位补码加减法与溢出判断（双符号位法）
    - 任意实数 -> IEEE 754 单精度 / 双精度位串，以及反向解析

用法：
    python data_repr.py
"""

from __future__ import annotations

import struct
from typing import Tuple


# ---------------------------------------------------------------------
# 1. 定点整数编码
# ---------------------------------------------------------------------
def to_original(x: int, bits: int = 8) -> str:
    """原码（符号位 + 数值位）。"""
    if x >= 0:
        return format(x, f"0{bits}b")
    return "1" + format(-x, f"0{bits - 1}b")


def to_inverse(x: int, bits: int = 8) -> str:
    """反码。负数：符号位 1，数值位按位取反。"""
    if x >= 0:
        return format(x, f"0{bits}b")
    mag = format(-x, f"0{bits - 1}b")
    return "1" + "".join("1" if c == "0" else "0" for c in mag)


def to_twos(x: int, bits: int = 8) -> str:
    """补码。负数：反码 + 1。"""
    if x >= 0:
        return format(x, f"0{bits}b")
    inv = to_inverse(x, bits)
    num = int(inv, 2) + 1
    return format(num & ((1 << bits) - 1), f"0{bits}b")


def to_excess(x: int, bits: int = 8) -> str:
    """移码 = 补码符号位取反（数值位不变）。"""
    tw = to_twos(x, bits)
    return ("1" if tw[0] == "0" else "0") + tw[1:]


def from_twos(s: str) -> int:
    """补码位串 -> 十进制数。"""
    n = int(s, 2)
    bits = len(s)
    if n >= 1 << (bits - 1):
        n -= 1 << bits
    return n


# ---------------------------------------------------------------------
# 2. 补码加减 + 双符号位溢出判断
# ---------------------------------------------------------------------
def _extend_sign(s: str) -> str:
    """单符号位补码 -> 双符号位补码。"""
    return s[0] + s


def twos_add(a: int, b: int, bits: int = 8) -> Tuple[str, str, bool]:
    """
    双符号位法计算 a + b（a、b 为真值）。

    返回 (结果位串（去掉双符号位中的一位）, 真值, 是否溢出)。
    双符号位结果 01 -> 正溢出，10 -> 负溢出，00/11 -> 正常。
    """
    a2 = _extend_sign(to_twos(a, bits))
    b2 = _extend_sign(to_twos(b, bits))
    total = int(a2, 2) + int(b2, 2)
    res2 = format(total & ((1 << (bits + 2)) - 1), f"0{bits + 2}b")
    # 取低 bits+1 位（双符号位 + bits-1 数值位）
    res2 = res2[-(bits + 1):]
    overflow = res2[:2] in ("01", "10")
    # 双符号位法下，正常时两位一致，取一位作单符号位
    single = res2[0] + res2[2:]
    return single, from_twos(single), overflow


# ---------------------------------------------------------------------
# 3. IEEE 754
# ---------------------------------------------------------------------
def float_to_bits(x: float, double: bool = False) -> str:
    fmt, bits = (">d", 64) if double else (">f", 32)
    raw = struct.pack(fmt, x)
    return format(int.from_bytes(raw, "big"), f"0{bits}b")


def bits_to_float(s: str) -> float:
    bits = len(s)
    fmt = ">d" if bits == 64 else ">f"
    raw = (int(s, 2)).to_bytes(bits // 8, "big")
    return struct.unpack(fmt, raw)[0]


def ieee754_components(x: float, double: bool = False) -> dict:
    """拆出 S / E / M 三个字段。"""
    s = float_to_bits(x, double)
    if double:
        sign, exp, frac = s[0], s[1:12], s[12:]
        bias = 1023
    else:
        sign, exp, frac = s[0], s[1:9], s[9:]
        bias = 127
    e = int(exp, 2)
    kind = "规格化"
    if e == 0 and int(frac, 2) == 0:
        kind = "零"
    elif e == 0:
        kind = "非规格化"
    elif e == (1 << (len(exp))) - 1:
        kind = "无穷" if int(frac, 2) == 0 else "NaN"
    return {
        "bits": s,
        "S": sign,
        "E": exp,
        "M": frac,
        "bias": bias,
        "unbiased_exp": e - bias if kind == "规格化" else None,
        "kind": kind,
    }


# ---------------------------------------------------------------------
# 演示
# ---------------------------------------------------------------------
def demo_fixed_point() -> None:
    print("=== 8 位定点整数编码 ===")
    print(f"{'真值':>6}{'原码':>12}{'反码':>12}{'补码':>12}{'移码':>12}")
    for x in (-128, -35, -1, 0, 1, 5, 127):
        print(
            f"{x:>6}{to_original(x):>12}{to_inverse(x):>12}"
            f"{to_twos(x):>12}{to_excess(x):>12}"
        )


def demo_overflow() -> None:
    print("\n=== 8 位补码加法 + 溢出判定 ===")
    for a, b in [(-35, -12), (100, 100), (100, -100), (-128, -1), (127, 1)]:
        single, val, ov = twos_add(a, b)
        print(
            f"{a:>5} + {b:>5} = {val:>5}  位串={single}  "
            f"{'溢出!' if ov else '正常'}"
        )


def demo_ieee754() -> None:
    print("\n=== IEEE 754 单精度 ===")
    for x in (1.0, -19.75, 0.75, 0.1, 3.1415926):
        info = ieee754_components(x)
        print(f"x = {x}")
        print(f"  bits = {info['bits']}")
        print(f"  S={info['S']}  E={info['E']}({int(info['E'], 2)}, 真实指数 {info['unbiased_exp']})  M={info['M']}")
        print(f"  类型 = {info['kind']}, 反向解析 = {bits_to_float(info['bits']):.9g}")

    print("\n特殊值：")
    for s in ("0" * 32, "1" + "0" * 31, "0" + "1" * 8 + "0" * 23,
              "0" + "1" * 8 + "0" * 22 + "1", "1" + "1" * 8 + "0" * 23):
        f = bits_to_float(s)
        print(f"  {s} -> {f}")


if __name__ == "__main__":
    demo_fixed_point()
    demo_overflow()
    demo_ieee754()
