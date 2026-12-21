#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
turing_machine.py —— 图灵机模拟器（CS 导论 第 1 章配套代码）

实现一个确定性单带图灵机：
    M = (Q, Σ, Γ, δ, q0, q_accept, q_reject)

用法：
    python turing_machine.py            # 跑内置的 0^n1^n 判定器示例
    python turing_machine.py --trace    # 打印每一步的配置

注：这是我自己写来辅助理解的，考试不会要求手写完整实现，
    但把 transfers 表填一遍对理解 δ 很有帮助。
"""

from __future__ import annotations

import argparse
from dataclasses import dataclass, field
from typing import Dict, List, Optional, Set, Tuple

BLANK = "\u2423"  # ␣ 空白符，在终端里能看清位置

State = str
Symbol = str
Move = str  # "L" 或 "R"


@dataclass
class Transition:
    """δ(q, a) = (q', b, move) 的一条记录。"""

    next_state: State
    write: Symbol
    move: Move


@dataclass
class TuringMachine:
    states: Set[State]
    input_alphabet: Set[Symbol]
    tape_alphabet: Set[Symbol]
    delta: Dict[Tuple[State, Symbol], Transition]
    start: State
    accept: State
    reject: State
    tape: List[Symbol] = field(default_factory=list)
    head: int = 0
    current: State = ""

    # ---- 初始化 / 重置 -------------------------------------------------
    def reset(self, input_string: str) -> None:
        self.tape = list(input_string) if input_string else [BLANK]
        self.head = 0
        self.current = self.start

    # ---- 读写带子 -------------------------------------------------------
    def _read(self) -> Symbol:
        if self.head < 0:
            # 纸带向左无限延伸：负下标方向补空白
            self.tape.insert(0, BLANK)
            self.head = 0
        if self.head >= len(self.tape):
            self.tape.append(BLANK)
        return self.tape[self.head]

    def _write(self, symbol: Symbol) -> None:
        self.tape[self.head] = symbol

    def _move(self, move: Move) -> None:
        self.head += 1 if move == "R" else -1

    # ---- 配置字符串 u q v ----------------------------------------------
    def configuration(self) -> str:
        left = "".join(self.tape[: self.head])
        right = "".join(self.tape[self.head:])
        return f"{left} {self.current} {right}".strip()

    # ---- 单步执行 -------------------------------------------------------
    def step(self) -> bool:
        """执行一步。到达 q_accept / q_reject 或 δ 无定义时返回 False。"""
        if self.current in (self.accept, self.reject):
            return False

        key = (self.current, self._read())
        if key not in self.delta:
            # 没有定义的转移：按本课程约定，视为停机（拒绝）。
            self.current = self.reject
            return False

        t = self.delta[key]
        self._write(t.write)
        self._move(t.move)
        self.current = t.next_state
        return True

    # ---- 运行到停机 -----------------------------------------------------
    def run(self, input_string: str, trace: bool = False, max_steps: int = 10_000):
        self.reset(input_string)
        if trace:
            print(self.configuration())
        steps = 0
        while self.step():
            steps += 1
            if trace:
                print(self.configuration())
            if steps >= max_steps:
                raise RuntimeError(f"超过 {max_steps} 步仍未停机，请检查转移函数")

        accepted = self.current == self.accept
        if trace:
            print(f"-- 停机，状态 = {self.current}, 共 {steps} 步 --")
        return accepted, steps


# ---------------------------------------------------------------------
# 示例：判定 L = { 0^n 1^n | n >= 1 }
# 思路：每次把最左的 0 改成 X，向右找到第一个 1 改成 Y，回到最左；
#       反复直到没有 0 可改写，再确认没有多余的 1。
# ---------------------------------------------------------------------
def build_0n1n_machine() -> TuringMachine:
    """构造 {0^n 1^n} 的判定图灵机（对应教材例 1.2）。"""
    delta: Dict[Tuple[State, Symbol], Transition] = {}

    def add(q, a, q2, b, move):
        delta[(q, a)] = Transition(q2, b, move)

    # q0: 找最左边的 0，标记为 X，转入 q1
    add("q0", "0", "q1", "X", "R")
    add("q0", "Y", "q3", "Y", "R")   # 没有 0 了，检查是否只剩 Y
    add("q0", BLANK, "q_reject", BLANK, "R")

    # q1: 向右走，越过 0 和 Y，找到第一个 1 标记成 Y
    add("q1", "0", "q1", "0", "R")
    add("q1", "Y", "q1", "Y", "R")
    add("q1", "1", "q2", "Y", "L")

    # q2: 向左回到最左边
    add("q2", "0", "q2", "0", "L")
    add("q2", "Y", "q2", "Y", "L")
    add("q2", "X", "q0", "X", "R")

    # q3: 确认剩下的全是 Y（或空白），接受
    add("q3", "Y", "q3", "Y", "R")
    add("q3", BLANK, "q_accept", BLANK, "R")

    # q4/q5 在本示例中未用到，保留给状态数量对齐教材
    return TuringMachine(
        states={"q0", "q1", "q2", "q3", "q_accept", "q_reject"},
        input_alphabet={"0", "1"},
        tape_alphabet={"0", "1", "X", "Y", BLANK},
        delta=delta,
        start="q0",
        accept="q_accept",
        reject="q_reject",
    )


def _demo():
    m = build_0n1n_machine()
    cases = [
        ("01", True),
        ("0011", True),
        ("000111", True),
        ("0", False),
        ("001", False),
        ("0101", False),
        ("", False),
    ]
    print("=== 判定 {0^n 1^n | n >= 1} ===")
    for s, expected in cases:
        ok, steps = m.run(s)
        mark = "PASS" if ok == expected else "FAIL"
        print(f"[{mark}] 输入 {s!r:10} -> {'接受' if ok else '拒绝'}  ({steps} 步)")

    print("\n=== 追踪 0011 的完整配置序列 ===")
    m.run("0011", trace=True)


if __name__ == "__main__":
    parser = argparse.ArgumentParser(description="单带图灵机模拟器")
    parser.add_argument("--trace", action="store_true", help="打印完整配置序列")
    args = parser.parse_args()

    if args.trace:
        build_0n1n_machine().run("0011", trace=True)
    else:
        _demo()
