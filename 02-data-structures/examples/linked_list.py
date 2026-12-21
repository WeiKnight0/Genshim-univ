#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
linked_list.py —— 单链表核心操作实现（数据结构 第 3 章配套代码）

覆盖：
    - 在 p 之后插入 s           insert_after
    - 删除 p 的后继             delete_after
    - 反转链表（迭代 + 递归）   reverse_iter / reverse_rec
    - 删除所有值为 x 的结点      remove_all
    - 快慢指针找中点 / 判环      middle / has_cycle

用法：python linked_list.py
"""

from __future__ import annotations

import random
from typing import Any, List, Optional


class Node:
    __slots__ = ("val", "next")

    def __init__(self, val: Any = None):
        self.val = val
        self.next: Optional["Node"] = None

    def __repr__(self) -> str:
        return f"Node({self.val!r})"


# ---------------------------------------------------------------------
# 构造与打印
# ---------------------------------------------------------------------
def build(values: List[Any]) -> Optional[Node]:
    """尾插法建链表（保持输入顺序）。"""
    dummy = Node()
    tail = dummy
    for v in values:
        tail.next = Node(v)
        tail = tail.next
    return dummy.next


def to_list(head: Optional[Node]) -> List[Any]:
    out = []
    while head:
        out.append(head.val)
        head = head.next
    return out


# ---------------------------------------------------------------------
# 插入 / 删除
# ---------------------------------------------------------------------
def insert_after(p: Node, s: Node) -> None:
    """在 p 之后插入 s。★ 顺序不能反。"""
    s.next = p.next
    p.next = s


def delete_after(p: Node) -> bool:
    """删除 p 的后继。成功返回 True。"""
    if p.next is None:
        return False
    p.next = p.next.next
    return True


def remove_all(head: Optional[Node], x: Any) -> Optional[Node]:
    """删除所有值为 x 的结点（带哑结点，避免处理头结点特例）。"""
    dummy = Node()
    dummy.next = head
    prev = dummy
    cur = head
    while cur:
        if cur.val == x:
            prev.next = cur.next   # 跳过 cur
        else:
            prev = cur
        cur = cur.next
    return dummy.next


# ---------------------------------------------------------------------
# 反转
# ---------------------------------------------------------------------
def reverse_iter(head: Optional[Node]) -> Optional[Node]:
    """三指针迭代反转。"""
    prev = None
    cur = head
    while cur:
        nxt = cur.next
        cur.next = prev
        prev = cur
        cur = nxt
    return prev


def reverse_rec(head: Optional[Node]) -> Optional[Node]:
    """递归反转。关键是 head.next.next = head 这一句。"""
    if head is None or head.next is None:
        return head
    new_head = reverse_rec(head.next)
    head.next.next = head
    head.next = None
    return new_head


# ---------------------------------------------------------------------
# 快慢指针
# ---------------------------------------------------------------------
def middle(head: Optional[Node]) -> Optional[Node]:
    """返回中间结点（偶数个返回第二个中间）。"""
    slow = fast = head
    while fast and fast.next:
        slow = slow.next
        fast = fast.next.next
    return slow


def has_cycle(head: Optional[Node]) -> bool:
    slow = fast = head
    while fast and fast.next:
        slow = slow.next
        fast = fast.next.next
        if slow is fast:
            return True
    return False


# ---------------------------------------------------------------------
# 自测
# ---------------------------------------------------------------------
def _check(cond: bool, msg: str) -> None:
    print(f"[{'PASS' if cond else 'FAIL'}] {msg}")


def _self_test() -> None:
    h = build([1, 2, 3, 4, 5])
    p = h                       # 指向 1
    insert_after(p, Node(99))   # 在 1 后插 99
    _check(to_list(h) == [1, 99, 2, 3, 4, 5], "insert_after")

    delete_after(p)             # 删掉 99
    _check(to_list(h) == [1, 2, 3, 4, 5], "delete_after")

    _check(to_list(reverse_iter(build([1, 2, 3, 4]))) == [4, 3, 2, 1], "reverse_iter")
    _check(to_list(reverse_rec(build([1, 2, 3, 4]))) == [4, 3, 2, 1], "reverse_rec")

    _check(to_list(remove_all(build([1, 2, 2, 3, 2, 4]), 2)) == [1, 3, 4], "remove_all 连续相同")
    _check(to_list(remove_all(build([2, 2, 2]), 2)) == [], "remove_all 全删")
    _check(to_list(remove_all(build([1, 2, 3]), 5)) == [1, 2, 3], "remove_all 不存在")

    _check(middle(build([1, 2, 3, 4, 5])).val == 3, "middle 奇数")
    _check(middle(build([1, 2, 3, 4])).val == 3, "middle 偶数")

    a = build([1, 2, 3])
    _check(has_cycle(a) is False, "has_cycle 无环")
    tail = a
    while tail.next:
        tail = tail.next
    tail.next = a.next          # 1 -> 2 -> 3 -> 2 ... 造一个环
    _check(has_cycle(a) is True, "has_cycle 有环")


if __name__ == "__main__":
    _self_test()
    print("\n示例：", to_list(reverse_iter(build([1, 2, 3, 4, 5]))))
