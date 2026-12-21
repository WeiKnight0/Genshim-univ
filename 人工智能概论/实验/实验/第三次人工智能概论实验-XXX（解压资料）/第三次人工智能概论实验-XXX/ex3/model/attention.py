import torch
import math, copy
import torch.nn.functional as F
import torch.nn as nn

from utils import clones

'''
XXX
'''

class MultiHeadedAttention(nn.Module):
    # 初始化方法
    def __init__(self, h, d_model, dropout=0.1):
        super(MultiHeadedAttention, self).__init__()
        # 保证可以整除
        assert d_model % h == 0

        # 请在以下区域补全__init__函数的代码
        # h为注意力头的数量
        # d_model为模型隐藏层的维度
        # dropout为丢弃率

        # 初始化参数
        self.d_k = d_model // h  # 每个注意力头的维度
        self.h = h  # 注意力头数量
        # 创建4个线性层，分别用于Q,K,V和最终输出变换
        self.linears = clones(nn.Linear(d_model, d_model), 4)
        self.attn = None  # 用于存储注意力权重（可用于可视化）
        self.dropout = nn.Dropout(p=dropout)  # dropout层

    # attention 函数
    @staticmethod
    def attention(query, key, value, mask=None, dropout=None):
        d_k = query.size(-1)  # 获取key的维度
        # 计算query和key的点积，并缩放
        scores = torch.matmul(query, key.transpose(-2, -1)) / math.sqrt(d_k)

        # 应用mask（如果有）
        if mask is not None:
            scores = scores.masked_fill(mask == 0, -1e9)  # 将mask为0的位置填充极小值

        p_attn = F.softmax(scores, dim=-1)  # 在最后一个维度应用softmax

        # 应用dropout（如果有）
        if dropout is not None:
            p_attn = dropout(p_attn)

        # 返回注意力加权后的value和注意力权重
        return torch.matmul(p_attn, value), p_attn

    def forward(self, query, key, value, mask=None):

        # 请在以下区域完成forward函数的代码
        # 注意：此时query, key, value相等，均为该层的输入，需要通过线性层得到新的query, key, value
        # mask为掩码，该函数需要在不同掩码的情况下均适用

        nbatches = query.size(0)  # 获取batch大小

        # 如果需要mask，增加一个维度以适配多头
        if mask is not None:
            mask = mask.unsqueeze(1)

        # 1) 对Q,K,V进行线性变换并分割为多头
        # 对每个输入应用线性变换，然后重塑为多头的形状
        query, key, value = [
            l(x).view(nbatches, -1, self.h, self.d_k).transpose(1, 2)
            for l, x in zip(self.linears, (query, key, value))
        ]

        # 2) 计算注意力
        value0, self.attn = MultiHeadedAttention.attention(
            query, key, value, mask=mask, dropout=self.dropout)

        # 3) 合并多头结果
        # 将多头结果转置回原始形状并拼接
        value0 = value0.transpose(1, 2).contiguous().view(nbatches, -1, self.h * self.d_k)

        # 4) 通过最后一个线性层输出，赋值给value并返回
        value = self.linears[-1](value0)


        return value