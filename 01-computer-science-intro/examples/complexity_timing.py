#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
complexity_timing.py —— 复杂度"体感"实验（CS 导论 第 2 章配套代码）

用 time.perf_counter 实测几个常见复杂度函数，感受增长速度。
不是严谨的实验（没有重复取中位数，机器负载也会影响结果），
只是帮自己在脑子里建立 "n log n 和 n^2 差多少" 的直觉。

运行：
    python complexity_timing.py
"""

from __future__ import annotations

import time
from typing import Callable, Iterable, List

import math


# ---------------------------------------------------------------------
# 待测的复杂度
# ---------------------------------------------------------------------
def const_time(n: int) -> int:
    return 1


def linear(n: int) -> int:
    total = 0
    for i in range(n):
        total += i
    return total


def n_log_n(n: int) -> int:
    total = 0
    for i in range(n):
        # 内层循环次数取 log2(n) 量级
        j = 1
        while j < n:
            total += 1
            j <<= 1
    return total


def quadratic(n: int) -> int:
    total = 0
    for i in range(n):
        for j in range(n):
            total += i * j
    return total


def cubic(n: int) -> int:
    total = 0
    for i in range(n):
        for j in range(n):
            for k in range(n):
                total += 1
    return total


def exponential(n: int) -> int:
    """朴素递归斐波那契 O(1.618^n)，只适合小 n 演示。"""
    if n <= 1:
        return n
    return exponential(n - 1) + exponential(n - 2)


FUNCS: List[tuple[str, Callable[[int], int]]] = [
    ("O(1)", const_time),
    ("O(n)", linear),
    ("O(n log n)", n_log_n),
    ("O(n^2)", quadratic),
    ("O(n^3)", cubic),
    ("O(2^n) fib", exponential),
]


def time_it(func: Callable[[int], int], n: int) -> float:
    start = time.perf_counter()
    func(n)
    return time.perf_counter() - start


def run_experiment(sizes: Iterable[int] = (1000, 2000, 4000, 8000)) -> None:
    sizes = list(sizes)
    header = f"{'复杂度':<14}" + "".join(f"{n:>16}" for n in sizes)
    print(header)
    print("-" * len(header))

    for name, func in FUNCS:
        row = f"{name:<14}"
        for n in sizes:
            elapsed = time_it(func, n)
            row += f"{elapsed * 1000:>13.3f} ms"
        print(row)

    print()
    print("观察：")
    print("  - n 翻倍时，O(n) 大约翻倍，O(n^2) 大约 ×4，O(n^3) 大约 ×8")
    print("  - O(n log n) 比 O(n) 多一个缓慢增长的因子，远好于 O(n^2)")
    print("  - 指数级：n 加 1，时间 ×1.618，所以只能测很小的 n")


def main() -> None:
    print("=== 复杂度增长实测（单次运行，仅供参考） ===\n")
    run_experiment()

    print("\n=== 指数级单独测小 n ===")
    for n in range(20, 31, 2):
        ms = time_it(exponential, n) * 1000
        print(f"n = {n:2d}: {ms:8.2f} ms")


if __name__ == "__main__":
    main()
