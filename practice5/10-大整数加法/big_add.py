import sys


def big_add(a, b):
    """返回两个非负整数字符串之和（字符串），模拟竖式加法。"""
    i, j = len(a) - 1, len(b) - 1
    carry = 0
    digits = []  # 低位在前

    while i >= 0 or j >= 0 or carry:
        s = carry
        if i >= 0:
            s += ord(a[i]) - ord('0')
            i -= 1
        if j >= 0:
            s += ord(b[j]) - ord('0')
            j -= 1

        digits.append(s % 10)  # 当前位
        carry = s // 10        # 进位

    return "".join(map(str, reversed(digits)))


def main():
    data = sys.stdin.buffer.read().split()
    if len(data) < 2:
        return

    a = data[0].decode()
    b = data[1].decode()

    # 方法一：手写竖式加法（与 C 版本思路一致）
    print(big_add(a, b))

    # 方法二：Python 大整数天然支持，可直接用
    # print(int(a) + int(b))


if __name__ == "__main__":
    main()
