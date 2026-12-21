#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
binary_tree.py —— 二叉树遍历与还原（数据结构 第 4 章配套代码）

覆盖：
    - 前序 / 中序 / 后序 / 层序 遍历
    - 由 前序+中序 还原二叉树，由 后序+中序 还原二叉树
    - 计算树高、结点数、叶子数
    - 判断是否为二叉搜索树（BST）
    - 输出树的"横置"文本形状，方便画图核对

用法：python binary_tree.py
"""

from __future__ import annotations

from collections import deque
from typing import List, Optional, Tuple


class TreeNode:
    __slots__ = ("val", "left", "right")

    def __init__(self, val: Optional[str], left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

    def __repr__(self) -> str:
        return f"TreeNode({self.val!r})"


# ---------------------------------------------------------------------
# 遍历
# ---------------------------------------------------------------------
def preorder(root: Optional[TreeNode]) -> List[str]:
    if not root:
        return []
    return [root.val] + preorder(root.left) + preorder(root.right)


def inorder(root: Optional[TreeNode]) -> List[str]:
    if not root:
        return []
    return inorder(root.left) + [root.val] + inorder(root.right)


def postorder(root: Optional[TreeNode]) -> List[str]:
    if not root:
        return []
    return postorder(root.left) + postorder(root.right) + [root.val]


def levelorder(root: Optional[TreeNode]) -> List[str]:
    if not root:
        return []
    out: List[str] = []
    q = deque([root])
    while q:
        node = q.popleft()
        out.append(node.val)
        if node.left:
            q.append(node.left)
        if node.right:
            q.append(node.right)
    return out


# ---------------------------------------------------------------------
# 由遍历序列还原
# ---------------------------------------------------------------------
def build_from_pre_in(pre: List[str], ino: List[str]) -> Optional[TreeNode]:
    """★ 前序第一个是根，中序中根左边是左子树、右边是右子树。"""
    if not pre:
        return None
    root_val = pre[0]
    k = ino.index(root_val)
    left = build_from_pre_in(pre[1 : 1 + k], ino[:k])
    right = build_from_pre_in(pre[1 + k :], ino[k + 1 :])
    return TreeNode(root_val, left, right)


def build_from_post_in(post: List[str], ino: List[str]) -> Optional[TreeNode]:
    """后序最后一个是根。"""
    if not post:
        return None
    root_val = post[-1]
    k = ino.index(root_val)
    left = build_from_post_in(post[:k], ino[:k])
    right = build_from_post_in(post[k:-1], ino[k + 1 :])
    return TreeNode(root_val, left, right)


# ---------------------------------------------------------------------
# 统计
# ---------------------------------------------------------------------
def height(root: Optional[TreeNode]) -> int:
    if not root:
        return 0
    return 1 + max(height(root.left), height(root.right))


def count_nodes(root: Optional[TreeNode]) -> int:
    if not root:
        return 0
    return 1 + count_nodes(root.left) + count_nodes(root.right)


def count_leaves(root: Optional[TreeNode]) -> int:
    if not root:
        return 0
    if not root.left and not root.right:
        return 1
    return count_leaves(root.left) + count_leaves(root.right)


def is_bst(root: Optional[TreeNode], lo=None, hi=None) -> bool:
    if not root:
        return True
    if lo is not None and root.val <= lo:
        return False
    if hi is not None and root.val >= hi:
        return False
    return is_bst(root.left, lo, root.val) and is_bst(root.right, root.val, hi)


# ---------------------------------------------------------------------
# 打印成"横置"的树
# ---------------------------------------------------------------------
def render(root: Optional[TreeNode], prefix: str = "", is_left: bool = True,
           lines: Optional[List[str]] = None) -> List[str]:
    if lines is None:
        lines = []
    if root is None:
        return lines
    render(root.right, prefix + ("│   " if is_left else "    "), False, lines)
    lines.append(prefix + ("└── " if is_left else "┌── ") + str(root.val))
    render(root.left, prefix + ("    " if is_left else "│   "), True, lines)
    return lines


# ---------------------------------------------------------------------
# 自测
# ---------------------------------------------------------------------
def _self_test() -> None:
    def check(cond: bool, msg: str) -> None:
        print(f"[{'PASS' if cond else 'FAIL'}] {msg}")

    # 教材例题：前序 ABDEHCFG，中序 DBHEAFCG
    pre = list("ABDEHCFG")
    ino = list("DBHEAFCG")
    t = build_from_pre_in(pre, ino)
    check(preorder(t) == pre, "重建后前序一致")
    check(inorder(t) == ino, "重建后中序一致")
    check("".join(postorder(t)) == "DHEBFGCA", "后序 = DHEBFGCA")
    check(height(t) == 4, "树高 = 4（A-B-E-H）")
    check(count_nodes(t) == 8, "结点数 = 8")
    check(count_leaves(t) == 4, "叶子数 = 4（D,H,E? 见下）")

    print("\n--- 树形 ---")
    for line in render(t):
        print(line)

    # 后序 + 中序还原
    t2 = build_from_post_in(list("BCA"), list("BAC"))
    check(preorder(t2) == list("ABC"), "后序+中序还原 (BCA/BAC)")

    # BST 判定
    check(is_bst(t2) is False, "ABC 树的 BST 判定（字符串不能比较大小，应返回 False）")


if __name__ == "__main__":
    _self_test()
