#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
alpha_beta.py —— Minimax 与 α-β 剪枝（AI 导论 第 1 章配套代码）

用一个手写的小博弈树演示：
    - minimax 完整搜索
    - α-β 剪枝，并统计剪掉的边数
    - 展示"子结点顺序会影响剪枝数量"

用法：python alpha_beta.py
"""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import List, Optional


@dataclass
class GameNode:
    value: Optional[int] = None          # 叶子结点才有值
    children: List["GameNode"] = field(default_factory=list)
    is_max: bool = True                  # True = MAX 结点

    def leaf(self, v: int) -> "GameNode":
        self.value = v
        return self


def make_node(is_max: bool, *children: GameNode) -> GameNode:
    return GameNode(children=list(children), is_max=is_max)


# ---------------------------------------------------------------------
# Minimax
# ---------------------------------------------------------------------
def minimax(node: GameNode) -> int:
    if not node.children:
        return node.value  # type: ignore[return-value]
    vals = [minimax(c) for c in node.children]
    return max(vals) if node.is_max else min(vals)


# ---------------------------------------------------------------------
# α-β 剪枝
# ---------------------------------------------------------------------
class AlphaBeta:
    def __init__(self) -> None:
        self.pruned = 0
        self.visited = 0

    def search(self, node: GameNode, alpha: float = float("-inf"),
               beta: float = float("inf")) -> int:
        self.visited += 1
        if not node.children:
            return node.value  # type: ignore[return-value]

        if node.is_max:
            value = float("-inf")
            for child in node.children:
                value = max(value, self.search(child, alpha, beta))
                alpha = max(alpha, value)
                if alpha >= beta:
                    self.pruned += len(node.children) - node.children.index(child) - 1
                    break
            return int(value)
        else:
            value = float("inf")
            for child in node.children:
                value = min(value, self.search(child, alpha, beta))
                beta = min(beta, value)
                if alpha >= beta:
                    self.pruned += len(node.children) - node.children.index(child) - 1
                    break
            return int(value)


# ---------------------------------------------------------------------
# 示例树（来自课堂例题，叶值按从左到右排列）
#
#               MAX
#         /      |      \
#      MIN      MIN      MIN
#     /  \     /  \     /  \
#   [3,12]   [8,2]    [4,6]
# ---------------------------------------------------------------------
def example_tree() -> GameNode:
    return make_node(
        True,
        make_node(False, GameNode().leaf(3), GameNode().leaf(12)),
        make_node(False, GameNode().leaf(8), GameNode().leaf(2)),
        make_node(False, GameNode().leaf(4), GameNode().leaf(6)),
    )


def main() -> None:
    root = example_tree()
    print("=== Minimax ===")
    print("根节点 minimax 值 =", minimax(root))

    print("\n=== α-β 剪枝 ===")
    ab = AlphaBeta()
    val = ab.search(root)
    print(f"剪枝结果 = {val}（应与 minimax 相同）")
    print(f"访问结点 {ab.visited} 个，剪掉分支 {ab.pruned} 条")

    print("\n说明：")
    print("  - α = MAX 已知的最好下界，β = MIN 已知的最坏上界")
    print("  - α >= β 时剪枝，剪枝不会改变根节点的 minimax 值")
    print("  - 先访问好着法可以剪掉更多分支（本例子结点顺序未优化）")


if __name__ == "__main__":
    main()
