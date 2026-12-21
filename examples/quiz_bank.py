#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
quiz_bank.py —— 选择题自测小工具

把各章自测题做成题库，随机抽题，自动判分。

用法：
    python examples/quiz_bank.py           # 随机 10 题
    python examples/quiz_bank.py --all     # 全部题目
    python examples/quiz_bank.py --list    # 只列出题目不答题
"""

from __future__ import annotations

import random
import sys
from typing import List, Tuple

# (题目, [选项...], 正确选项下标, 解析)
Question = Tuple[str, List[str], int, str]

BANK: List[Question] = [
    # 计算机科学导论
    ("图灵机的七元组中，空白符属于哪个集合？",
     ["Q", "Σ", "Γ", "δ"], 2, "空白符 ␣ 是带符号，属于 Γ；Σ 是输入字母表，不含空白符。"),
    ("下列哪个问题是不可判定的？",
     ["两个数求和", "停机问题", "排序数组", "判断字符串长度"], 1,
     "停机问题由对角线法证明不可判定。"),
    ("8 位补码能表示的范围是：",
     ["-127 ~ +127", "-128 ~ +127", "-128 ~ +128", "0 ~ 255"], 1,
     "补码 8 位范围是 -2^7 ~ 2^7-1，即 -128 ~ +127。"),
    ("`T(n) = 2T(n/2) + O(n)` 的复杂度是：",
     ["Θ(n)", "Θ(n log n)", "Θ(n²)", "Θ(log n)"], 1,
     "c = log₂2 = 1，f(n)=n 与 n^c 同阶 → 情形 2，Θ(n log n)。"),
    ("P 与 NP 的关系目前已知的是：",
     ["P = NP", "P ⊆ NP", "NP ⊆ P", "互不包含"], 1,
     "显然 P ⊆ NP，是否相等是未解问题。"),

    # 数据结构
    ("循环队列（牺牲一个单元）队满的条件是：",
     ["front == rear", "(rear+1)%MaxSize == front", "rear == MaxSize", "front == 0"], 1,
     "队空是 front==rear，队满要加偏移量，否则无法区分。"),
    ("前序 ABDEHCFG，中序 DBHEAFCG，后序是：",
     ["DHEBFGCA", "DHEBFGAC", "DHBEFGCA", "HDEBFGCA"], 0,
     "前序第一个 A 是根，中序中 A 左边 DBHE、右边 FCG。"),
    ("n 个结点的二叉树，叶子结点数 n0 与度为 2 的结点数 n2 满足：",
     ["n0 = n2", "n0 = n2 + 1", "n0 = n2 - 1", "n0 = 2n2"], 1,
     "由 n-1 = n1 + 2n2 和 n = n0+n1+n2 推得 n0 = n2 + 1。"),
    ("下列排序中不稳定的是：",
     ["冒泡", "插入", "归并", "快排"], 3,
     "快速排序在分区交换时不保证相对次序，不稳定。"),
    ("建堆（从无序数组）的时间复杂度是：",
     ["O(n)", "O(n log n)", "O(n²)", "O(log n)"], 0,
     "自底向上下沉，求和为等比级数，O(n)。"),

    # 组成原理
    ("8 位补码 `1000 0000` 表示的真值是：",
     ["-0", "+128", "-128", "-127"], 2,
     "补码 -2^7 = -128，补码中 0 只有一种表示。"),
    ("IEEE 754 单精度的阶码偏置值是：",
     ["127", "128", "1023", "1020"], 0,
     "单精度偏置 127，双精度 1023。"),
    ("IEEE 754 中，E 全 1、M 非 0 表示：",
     ["+∞", "-∞", "NaN", "0"], 2,
     "E 全 1 且 M 非 0 是 NaN；M 全 0 才是无穷。"),
    ("直接映射 Cache 的地址划分是：",
     ["tag | 组号 | 块内", "tag | 行号 | 块内", "tag | 块内", "组号 | 行号 | 块内"], 1,
     "直接映射没有组的概念，用行号。"),

    # AI 导论
    ("A* 搜索的评估函数是：",
     ["h(n)", "g(n)", "g(n) + h(n)", "g(n) - h(n)"], 2,
     "f = g + h，贪心才是 f = h。"),
    ("一致性（consistent）启发式函数一定可采纳，这句话：",
     ["对", "错", "不一定", "只对树搜索成立"], 0,
     "一致性 ⇒ 可采纳；反之不成立。"),
    ("α-β 剪枝的条件是：",
     ["α > β", "α ≥ β", "α ≤ β", "α == β"], 1,
     "α ≥ β 时可以剪掉剩余分支。"),

    # 数学
    ("互不相同的特征值对应的特征向量：",
     ["一定线性相关", "一定线性无关", "可能相关", "无法判断"], 1,
     "不同特征值的特征向量线性无关。"),
    ("`X ~ B(10, 0.3)` 的方差是：",
     ["3", "2.1", "0.3", "0.21"], 1,
     "D(X) = np(1-p) = 10×0.3×0.7 = 2.1。"),
    ("独立与不相关的关系是：",
     ["独立 ⇒ 不相关", "不相关 ⇒ 独立", "等价", "无关"], 0,
     "独立推出不相关，反之不成立（除非联合正态）。"),
    ("正态分布 `X ~ N(μ, σ²)` 标准化后服从：",
     ["N(0,1)", "N(μ,1)", "N(0,σ²)", "U(0,1)"], 0,
     "Z = (X-μ)/σ ~ N(0,1)。"),
    ("对 `Ax = b`（A 为 m×n）有唯一解的充要条件是：",
     ["r(A) = r(A|b)", "r(A) = r(A|b) = n", "r(A) < n", "r(A) ≠ r(A|b)"], 1,
     "无解 r(A)≠r(A|b)；唯一解 r(A)=r(A|b)=n；无穷多解 r(A)=r(A|b)<n。"),
]


def run(questions: List[Question], show_answer_only: bool = False) -> None:
    correct = 0
    for i, (q, options, ans, expl) in enumerate(questions, 1):
        print(f"{i}. {q}")
        for j, opt in enumerate(options):
            print(f"   {chr(ord('A') + j)}. {opt}")
        if show_answer_only:
            print(f"   → 答案 {chr(ord('A') + ans)}: {expl}\n")
            continue
        # 交互输入
        try:
            choice = input("   你的答案: ").strip().upper()
        except EOFError:
            break
        if choice == chr(ord('A') + ans):
            print("   ✓ 正确")
            correct += 1
        else:
            print(f"   ✗ 正确答案是 {chr(ord('A') + ans)}")
        print(f"   解析: {expl}\n")

    if not show_answer_only:
        print(f"得分: {correct}/{len(questions)}")


def main() -> None:
    args = sys.argv[1:]
    if "--all" in args:
        qs = BANK
    elif "--list" in args:
        for i, (q, _, _, _) in enumerate(BANK, 1):
            print(f"{i}. {q}")
        return
    else:
        qs = random.sample(BANK, min(10, len(BANK)))
    run(qs, show_answer_only="--all" in args and "--show" in args)


if __name__ == "__main__":
    main()
