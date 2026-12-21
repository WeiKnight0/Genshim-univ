import torch
import math, copy
import torch.nn.functional as F
import torch.nn as nn

from utils import clones



class MultiHeadedAttention(nn.Module):
    def __init__(self, h, d_model, dropout=0.1):
        super(MultiHeadedAttention, self).__init__()
        # 保证可以整除
        assert d_model % h == 0

        # 请在以下区域补全__init__函数的代码
        # h为注意力头的数量
        # d_model为模型隐藏层的维度
        # dropout为丢弃率



    def forward(self, query, key, value, mask=None):

        # 请在以下区域完成forward函数的代码
        # 注意：此时query, key, value相等，均为该层的输入，需要通过线性层得到新的query, key, value
        # mask为掩码，该函数需要在不同掩码的情况下均适用


        return value

