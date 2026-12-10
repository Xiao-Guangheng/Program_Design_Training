import sys


def strip_leading_zeros(s):
    """去掉前导零，全 0 时保留一个 '0'。"""
    i = 0
    while i < len(s) - 1 and s[i] == '0':
        i += 1
    return s[i:]


def big_sub(a, b):
    """返回 a - b 的字符串结果，a、b 为非负整数字符串。"""
    a = strip_leading_zeros(a)
    b = strip_leading_zeros(b)

    # 比较大小，确定符号
    if len(a) != len(b):
        a_bigger = len(a) > len(b)
    elif a != b:
        a_bigger = a > b
    else:
        return "0"

    if a_bigger:
        big, small, sign = a, b, ""
    else:
        big, small, sign = b, a, "-"

    # 竖式减法，低位在前
    i, j = len(big) - 1, len(small) - 1
    borrow = 0
    digits = []  # 低位在前

    while i >= 0:
        d = (ord(big[i]) - ord('0')) - borrow
        if j >= 0:
            d -= ord(small[j]) - ord('0')
        if d < 0:
            d += 10
            borrow = 1
        else:
            borrow = 0
        digits.append(d)
        i -= 1
        j -= 1

    # 去掉高位多余的 0
    while len(digits) > 1 and digits[-1] == 0:
        digits.pop()

    return sign + "".join(map(str, reversed(digits)))


def main():
    data = sys.stdin.buffer.read().split()
    if len(data) < 2:
        return

    a = data[0].decode()
    b = data[1].decode()

    # 方法一：手写竖式减法（与 C 版本思路一致）
    print(big_sub(a, b))

    # 方法二：Python 大整数天然支持，可直接用
    # print(int(a) - int(b))


if __name__ == "__main__":
    main()
