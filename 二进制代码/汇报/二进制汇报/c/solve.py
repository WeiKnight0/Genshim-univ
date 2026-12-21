_raw_data1 = [
    0x42,
    0x62,
    0x78,
    0x75,
    0x6E,
    0x18,
    0x5D,
    0x1D,
    0x7C,
    0x58,
    0x5C,
    0x5A,
    0x67,
    0x1D,
    0x74,
    0x4B,
    0x42,
    0x18,
    0x1B,
    0x40,
    0x42,
    0x7A,
    0x54,
    0x64,
    0x7C,
    0x18,
    0x74,
    0x15,
]

for i in range(len(_raw_data1)):
    _raw_data1[i] ^= 0x2C

print(bytes(_raw_data1).decode())


# nNTYB4q1PtpvK1Xgn47lnVxHP4X9
str1 = "nNTYB4q1PtpvK1Xgn47lnVxHP4X9"

_spectral_gain_table = {
    43: 0x29,
    47: 6,
    48: 0x2D,
    49: 0x33,
    50: 0x11,
    51: 0x3E,
    52: 3,
    53: 0x2A,
    54: 0x27,
    55: 8,
    56: 0x21,
    57: 0x3D,
    65: 0x2E,
    66: 0xE,
    67: 0x12,
    68: 0x28,
    69: 0xA,
    70: 0x17,
    71: 0x1B,
    72: 0x24,
    73: 0x3C,
    74: 0x1F,
    75: 0x18,
    76: 0x2B,
    77: 0xF,
    78: 0x36,
    79: 0,
    80: 0x19,
    81: 1,
    82: 0x3F,
    83: 0xB,
    84: 4,
    85: 0x2F,
    86: 0x16,
    87: 0x30,
    88: 0x1D,
    89: 0x38,
    90: 0x1E,
    97: 0x20,
    98: 0x31,
    99: 0x3B,
    100: 0x2C,
    101: 0x3A,
    102: 0xC,
    103: 0x22,
    104: 0x35,
    105: 0x14,
    106: 0x34,
    107: 9,
    108: 0x39,
    109: 0x26,
    110: 0xD,
    111: 0x1A,
    112: 0x10,
    113: 0x1C,
    114: 0x13,
    115: 7,
    116: 0x23,
    117: 2,
    118: 0x32,
    119: 0x25,
    120: 5,
    121: 0x37,
    122: 0x15,
}


def decode(input1):
    # 根据汇编代码中的逻辑模拟解码
    # 状态 6589 → 7220: ++_k
    # 状态 7084 → 248: if _k <= 0x1B else ...
    # 状态 4382: _val = _lut_val + (_val << 6)
    # 状态 1947: push_back(_val >> _bits)

    encoded_chars = list(input1)
    result = bytearray()

    # 初始值
    _val = 0
    _bits = -8  # 从状态1632可以看出初始_bits为-8
    _k = 0

    while _k < len(encoded_chars):
        # 获取当前字符的ASCII值
        _c = ord(encoded_chars[_k])

        # 查找映射表中的值
        if _c in _spectral_gain_table.keys():
            _lut_val = _spectral_gain_table[_c]
        else:
            # 如果不在表中，可能是'='填充字符
            if _c == 61:  # '='的ASCII
                break
            else:
                _lut_val = 0

        # 更新_val（状态4382）
        _val = _val << 6 | _lut_val
        _bits += 6

        # 检查是否需要提取字节
        while _bits >= 0:
            # 提取一个字节（状态1947）
            extracted_byte = (_val >> _bits) & 0xFF
            result.append(extracted_byte)
            _bits -= 8

        _k += 1

    return bytes(result)


# 使用状态机逻辑解码
decoded1 = decode(str1)
print(f"\n状态机解码结果: {decoded1}")
print(f"状态机解码字符串: {decoded1.decode('ascii', errors='ignore')}")

_raw_data2 = [
    0x9B,
    0xA6,
    0xA9,
    0xF3,
    0x9B,
    0xB2,
    0xFB,
    0x9A,
    0x8C,
    0xE4,
    0xA9,
    0x81,
    0x91,
    0xB9,
    0x9A,
    0xA3,
    0x8D,
    0x85,
    0x92,
    0xFA,
    0xAD,
    0x85,
    0xF9,
    0x81,
    0x89,
    0x84,
    0xF6,
    0xF6,
]
for i in range(len(_raw_data2)):
    _raw_data2[i] ^= 0xCB

str2 = bytes(_raw_data2).decode()
decoded2 = decode(str2)

print(f"\n第二段解码结果: {decoded2}")

_raw_data3 = [
    0xE3,
    0xFF,
    0xC5,
    0xE1,
    0xEB,
    0xF9,
    0xFD,
    0xC3,
    0xCB,
    0xC3,
    0xE6,
    0xB5,
    0xE3,
    0xA2,
    0xE4,
    0xF4,
    0xC6,
    0xE0,
    0xE4,
    0xF4,
    0xDD,
    0xF9,
    0xC2,
    0xFB,
    0xE3,
    0xFD,
    0xB0,
    0xB0,
]
for i in range(len(_raw_data3)):
    _raw_data3[i] ^= 0x8D

str3 = bytes(_raw_data3).decode()
decoded3 = decode(str3)

flag = decoded2 + decoded3 + decoded1
print(f"\n最终FLAG: {flag.decode('ascii', errors='ignore')}")
