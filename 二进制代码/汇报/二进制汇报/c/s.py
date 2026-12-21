# fmt: off
_raw_data1 = [0x42, 0x62, 0x78, 0x75, 0x6E, 0x18, 0x5D, 0x1D, 0x7C, 0x58, 0x5C, 0x5A, 0x67, 0x1D, 0x74, 0x4B, 0x42, 0x18, 0x1B, 0x40, 0x42, 0x7A, 0x54, 0x64, 0x7C, 0x18, 0x74, 0x15]
# fmt: on

for i in range(len(_raw_data1)):
    _raw_data1[i] ^= 0x2C
str1 = bytes(_raw_data1).decode()

print(str1)

# fmt: off
_spectral_gain_table = {
    43: 0x29, 47: 6, 48: 0x2D, 49: 0x33, 50: 0x11, 51: 0x3E, 52: 3, 53: 0x2A, 54: 0x27, 55: 8, 56: 0x21, 57: 0x3D,
    65: 0x2E, 66: 0xE, 67: 0x12, 68: 0x28, 69: 0xA, 70: 0x17, 71: 0x1B, 72: 0x24, 73: 0x3C, 74: 0x1F, 75: 0x18,
    76: 0x2B, 77: 0xF, 78: 0x36, 79: 0, 80: 0x19, 81: 1, 82: 0x3F, 83: 0xB, 84: 4, 85: 0x2F, 86: 0x16, 87: 0x30,
    88: 0x1D, 89: 0x38, 90: 0x1E, 97: 0x20, 98: 0x31, 99: 0x3B, 100: 0x2C, 101: 0x3A, 102: 0xC, 103: 0x22, 104: 0x35,
    105: 0x14, 106: 0x34, 107: 9, 108: 0x39, 109: 0x26, 110: 0xD, 111: 0x1A, 112: 0x10, 113: 0x1C, 114: 0x13, 115: 7,
    116: 0x23, 117: 2, 118: 0x32, 119: 0x25, 120: 5, 121: 0x37, 122: 0x15,
}
# fmt: on


def decode(input1):
    encoded_chars = list(input1)
    result = bytearray()

    _val = 0
    _bits = -8
    _k = 0

    while _k < len(encoded_chars):
        _c = ord(encoded_chars[_k])

        if _c in _spectral_gain_table.keys():
            _lut_val = _spectral_gain_table[_c]
        else:
            if _c == 61:
                break
            else:
                _lut_val = 0

        _val = _val << 6 | _lut_val
        _bits += 6

        while _bits >= 0:
            extracted_byte = (_val >> _bits) & 0xFF
            result.append(extracted_byte)
            _bits -= 8

        _k += 1

    return bytes(result)


# 使用状态机逻辑解码
decoded1 = decode(str1)

print(decoded1.decode("ascii", errors="ignore"))
