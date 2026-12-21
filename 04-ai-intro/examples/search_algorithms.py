#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
search_algorithms.py —— BFS / DFS / UCS / 贪心 / A* 统一对比（AI 导论 第 1 章）

以"罗马尼亚地图"的简化版为地图示例（节点少，便于手算核对），
用一个通用框架实现五种搜索，比较扩展节点数。

用法：python search_algorithms.py
"""

from __future__ import annotations

import heapq
from collections import deque
from typing import Dict, List, Optional, Tuple

# ---------------------------------------------------------------------
# 简化地图：无向图，边权是距离（km）
# ---------------------------------------------------------------------
GRAPH: Dict[str, List[Tuple[str, int]]] = {
    "Arad": [("Zerind", 75), ("Sibiu", 140), ("Timisoara", 118)],
    "Zerind": [("Arad", 75), ("Oradea", 71)],
    "Oradea": [("Zerind", 71), ("Sibiu", 151)],
    "Timisoara": [("Arad", 118), ("Lugoj", 111)],
    "Lugoj": [("Timisoara", 111), ("Mehadia", 70)],
    "Mehadia": [("Lugoj", 70), ("Drobeta", 75)],
    "Drobeta": [("Mehadia", 75), ("Craiova", 120)],
    "Craiova": [("Drobeta", 120), ("Rimnicu", 146), ("Pitesti", 138)],
    "Sibiu": [("Arad", 140), ("Oradea", 151), ("Fagaras", 99), ("Rimnicu", 80)],
    "Rimnicu": [("Sibiu", 80), ("Craiova", 146), ("Pitesti", 97)],
    "Fagaras": [("Sibiu", 99), ("Bucharest", 211)],
    "Pitesti": [("Rimnicu", 97), ("Craiova", 138), ("Bucharest", 101)],
    "Bucharest": [("Fagaras", 211), ("Pitesti", 101), ("Giurgiu", 90)],
    "Giurgiu": [("Bucharest", 90)],
}

# 直线距离启发式 h(n)，终点 Bucharest
STRAIGHT_LINE: Dict[str, int] = {
    "Arad": 366, "Bucharest": 0, "Craiova": 160, "Drobeta": 242,
    "Fagaras": 178, "Giurgiu": 77, "Lugoj": 244, "Mehadia": 241,
    "Oradea": 380, "Pitesti": 98, "Rimnicu": 193, "Sibiu": 253,
    "Timisoara": 329, "Zerind": 374,
}


def neighbors(node: str) -> List[Tuple[str, int]]:
    return GRAPH.get(node, [])


# ---------------------------------------------------------------------
# 通用搜索框架
# ---------------------------------------------------------------------
def reconstruct(parent: Dict[str, str], node: str) -> List[str]:
    path = [node]
    while node in parent:
        node = parent[node]
        path.append(node)
    return list(reversed(path))


def bfs(start: str, goal: str) -> Tuple[List[str], int, int]:
    """返回 (路径, 代价, 扩展节点数)。"""
    frontier = deque([start])
    visited = {start}
    parent: Dict[str, str] = {}
    expanded = 0
    while frontier:
        node = frontier.popleft()
        if node == goal:
            path = reconstruct(parent, node)
            return path, path_cost(path), expanded
        expanded += 1
        for nxt, _ in neighbors(node):
            if nxt not in visited:
                visited.add(nxt)
                parent[nxt] = node
                frontier.append(nxt)
    return [], 0, expanded


def dfs(start: str, goal: str) -> Tuple[List[str], int, int]:
    frontier = [start]
    visited = {start}
    parent: Dict[str, str] = {}
    expanded = 0
    while frontier:
        node = frontier.pop()           # 用 pop() 实现"后进先出"
        if node == goal:
            path = reconstruct(parent, node)
            return path, path_cost(path), expanded
        expanded += 1
        for nxt, _ in reversed(neighbors(node)):
            if nxt not in visited:
                visited.add(nxt)
                parent[nxt] = node
                frontier.append(nxt)
    return [], 0, expanded


def ucs(start: str, goal: str) -> Tuple[List[str], int, int]:
    """一致代价搜索：按 g 值排序。"""
    counter = 0
    frontier: List[Tuple[int, int, str]] = [(0, counter, start)]
    best_g: Dict[str, int] = {start: 0}
    parent: Dict[str, str] = {}
    expanded = 0
    while frontier:
        g, _, node = heapq.heappop(frontier)
        if g > best_g.get(node, 10 ** 9):
            continue
        if node == goal:
            path = reconstruct(parent, node)
            return path, path_cost(path), expanded
        expanded += 1
        for nxt, w in neighbors(node):
            ng = g + w
            if ng < best_g.get(nxt, 10 ** 9):
                best_g[nxt] = ng
                parent[nxt] = node
                counter += 1
                heapq.heappush(frontier, (ng, counter, nxt))
    return [], 0, expanded


def greedy(start: str, goal: str,
           h: Dict[str, int] = STRAIGHT_LINE) -> Tuple[List[str], int, int]:
    """贪心最佳优先：按 h 值排序。"""
    counter = 0
    frontier: List[Tuple[int, int, str]] = [(h.get(start, 0), counter, start)]
    visited = {start}
    parent: Dict[str, str] = {}
    expanded = 0
    while frontier:
        _, _, node = heapq.heappop(frontier)
        if node == goal:
            path = reconstruct(parent, node)
            return path, path_cost(path), expanded
        expanded += 1
        for nxt, _ in neighbors(node):
            if nxt not in visited:
                visited.add(nxt)
                parent[nxt] = node
                counter += 1
                heapq.heappush(frontier, (h.get(nxt, 0), counter, nxt))
    return [], 0, expanded


def astar(start: str, goal: str,
          h: Dict[str, int] = STRAIGHT_LINE) -> Tuple[List[str], int, int]:
    """A*：f = g + h。"""
    counter = 0
    frontier: List[Tuple[int, int, str]] = [(h.get(start, 0), counter, start)]
    best_g: Dict[str, int] = {start: 0}
    parent: Dict[str, str] = {}
    expanded = 0
    while frontier:
        g, _, node = heapq.heappop(frontier)
        if g > best_g.get(node, 10 ** 9):
            continue
        if node == goal:
            path = reconstruct(parent, node)
            return path, path_cost(path), expanded
        expanded += 1
        for nxt, w in neighbors(node):
            ng = g + w
            if ng < best_g.get(nxt, 10 ** 9):
                best_g[nxt] = ng
                parent[nxt] = node
                counter += 1
                heapq.heappush(frontier, (ng + h.get(nxt, 0), counter, nxt))
    return [], 0, expanded


def path_cost(path: List[str]) -> int:
    cost = 0
    for a, b in zip(path, path[1:]):
        for nxt, w in neighbors(a):
            if nxt == b:
                cost += w
                break
    return cost


# ---------------------------------------------------------------------
# 演示
# ---------------------------------------------------------------------
def main() -> None:
    start, goal = "Arad", "Bucharest"
    algs = [("BFS", bfs), ("DFS", dfs), ("UCS", ucs), ("贪心", greedy), ("A*", astar)]
    print(f"{start} -> {goal}\n")
    print(f"{'算法':<8}{'路径':<52}{'代价':>8}{'扩展数':>8}")
    print("-" * 78)
    for name, fn in algs:
        path, cost, exp = fn(start, goal)
        print(f"{name:<8}{' -> '.join(path):<52}{cost:>8}{exp:>8}")

    print("\n观察：")
    print("  - BFS 按步数最优，但边权不同时不保证代价最小")
    print("  - UCS 代价最优，但扩展节点多")
    print("  - 贪心最快找到解，但代价不一定最小")
    print("  - A* 兼顾：h 可采纳，所以代价最优、扩展更少")

    print("\n--- 验证 A* 的 h 可采纳 ---")
    check_admissible = all(
        STRAIGHT_LINE[n] <= true_shortest(n, goal) for n in GRAPH
    )
    print("所有节点 h(n) <= 真实最短距离 ?", "是" if check_admissible else "否")


def true_shortest(start: str, goal: str) -> int:
    """用 UCS 求真实最短距离，用来验证可采纳性。"""
    return ucs(start, goal)[1]


if __name__ == "__main__":
    main()
