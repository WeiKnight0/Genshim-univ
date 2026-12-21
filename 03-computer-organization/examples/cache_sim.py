#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""
cache_sim.py —— 直接映射 / 组相联 Cache 命中率模拟（组成原理 第 3 章配套代码）

输入一个按字节编址的地址访问序列，计算：
    - 命中率
    - 平均访问时间（给定 cache_time / mem_time）
    - 逐次访问的命中/缺失轨迹

用法：
    python cache_sim.py
"""

from __future__ import annotations

from dataclasses import dataclass, field
from typing import List, Optional, Tuple


@dataclass
class CacheConfig:
    total_bytes: int = 1024      # Cache 总容量（字节）
    block_bytes: int = 64        # 块大小（字节）
    ways: int = 1                # 路数；1 = 直接映射，ways = blocks = 全相联
    replace: str = "LRU"         # LRU / FIFO / RANDOM

    @property
    def num_blocks(self) -> int:
        return self.total_bytes // self.block_bytes

    @property
    def num_sets(self) -> int:
        return self.num_blocks // self.ways

    @property
    def block_offset_bits(self) -> int:
        import math
        return int(math.log2(self.block_bytes))

    @property
    def set_index_bits(self) -> int:
        import math
        return int(math.log2(self.num_sets))

    def decompose(self, addr: int, addr_bits: int = 32) -> Tuple[int, int, int]:
        """返回 (tag, set_index, block_offset)。"""
        off = addr & (self.block_bytes - 1)
        idx = (addr >> self.block_offset_bits) & (self.num_sets - 1)
        tag = addr >> (self.block_offset_bits + self.set_index_bits)
        return tag, idx, off

    def tag_bits(self, addr_bits: int = 32) -> int:
        return addr_bits - self.block_offset_bits - self.set_index_bits


@dataclass
class CacheLine:
    valid: bool = False
    tag: int = -1
    last_used: int = -1   # LRU 用，记录最近访问的时间戳


@dataclass
class CacheSimulator:
    config: CacheConfig
    access_time: float = 1.0     # ns
    mem_time: float = 100.0      # ns
    lines: List[List[CacheLine]] = field(init=False)
    clock: int = 0
    hits: int = 0
    misses: int = 0
    trace: List[str] = field(default_factory=list)

    def __post_init__(self) -> None:
        self.lines = [
            [CacheLine() for _ in range(self.config.ways)]
            for _ in range(self.config.num_sets)
        ]

    # ---- 查找 ----------------------------------------------------------
    def _find(self, set_idx: int, tag: int) -> Optional[int]:
        for i, line in enumerate(self.lines[set_idx]):
            if line.valid and line.tag == tag:
                return i
        return None

    # ---- 替换 ----------------------------------------------------------
    def _pick_victim(self, set_idx: int) -> int:
        lines = self.lines[set_idx]
        # 优先空行
        for i, line in enumerate(lines):
            if not line.valid:
                return i
        if self.config.replace == "LRU":
            return min(range(len(lines)), key=lambda i: lines[i].last_used)
        if self.config.replace == "FIFO":
            return min(range(len(lines)), key=lambda i: lines[i].last_used)
        return 0  # RANDOM 简化为 0

    def access(self, addr: int, addr_bits: int = 32) -> bool:
        """访问一个字节地址，返回是否命中。"""
        cfg = self.config
        tag, set_idx, _ = cfg.decompose(addr, addr_bits)
        self.clock += 1
        hit_idx = self._find(set_idx, tag)
        if hit_idx is not None:
            self.hits += 1
            self.lines[set_idx][hit_idx].last_used = self.clock
            self.trace.append(f"addr={addr:>8}  set={set_idx:>3} tag={tag:<5} HIT")
            return True

        self.misses += 1
        victim = self._pick_victim(set_idx)
        self.lines[set_idx][victim] = CacheLine(True, tag, self.clock)
        self.trace.append(f"addr={addr:>8}  set={set_idx:>3} tag={tag:<5} MISS")
        return False

    # ---- 统计 ----------------------------------------------------------
    @property
    def hit_rate(self) -> float:
        total = self.hits + self.misses
        return self.hits / total if total else 0.0

    def avg_access_time(self) -> float:
        """不命中时：先查 Cache（access_time）再访问主存（mem_time）。"""
        h = self.hit_rate
        return h * self.access_time + (1 - h) * (self.access_time + self.mem_time)

    def summary(self) -> str:
        return (
            f"命中 {self.hits} / 总 {self.hits + self.misses} "
            f"= {self.hit_rate * 100:.2f}%  |  "
            f"平均访问时间 = {self.avg_access_time():.2f} ns  "
            f"(cache={self.access_time}ns, mem={self.mem_time}ns)"
        )


def _make_sequence() -> List[int]:
    """构造一个典型访问序列：顺序遍历 + 重复访问（体现局部性）。"""
    seq: List[int] = []
    # 按块访问第一块数据，重复读中间
    seq += [i * 4 for i in range(0, 64)]              # 0 .. 252，按字访问
    seq += [i * 4 for i in range(0, 32)]              # 重复访问前一半
    seq += [256 * 16 + i * 4 for i in range(0, 64)]   # 跨 4KB 访问，触发冲突
    seq += [i * 4 for i in range(0, 64)]              # 再访问前一半
    return seq


def main() -> None:
    seq = _make_sequence()
    print(f"访问序列长度 = {len(seq)}\n")

    configs = [
        CacheConfig(total_bytes=1024, block_bytes=64, ways=1),   # 直接映射
        CacheConfig(total_bytes=1024, block_bytes=64, ways=2),   # 2 路
        CacheConfig(total_bytes=1024, block_bytes=64, ways=4),   # 4 路
        CacheConfig(total_bytes=1024, block_bytes=64, ways=16, replace="FIFO"),
    ]
    for cfg in configs:
        sim = CacheSimulator(cfg, access_time=1.0, mem_time=100.0)
        for addr in seq:
            sim.access(addr)
        label = "直接映射" if cfg.ways == 1 else f"{cfg.ways} 路组相联({cfg.replace})"
        print(f"{label:<22} 组数={cfg.num_sets:<4} 标记位={cfg.tag_bits():<3} -> {sim.summary()}")

    print("\n前 12 条访问轨迹（直接映射）：")
    sim = CacheSimulator(configs[0])
    for addr in seq[:12]:
        sim.access(addr)
    for line in sim.trace:
        print("  " + line)


if __name__ == "__main__":
    main()
