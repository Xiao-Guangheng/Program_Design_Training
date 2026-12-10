import sys


def factorial_digits(n):
    """返回 n! 的十进制数字列表（低位在前），模拟高精度乘法。"""
    if n == 0 or n == 1:
        return [1]

    res = [1]  # 低位在前

    for i in range(2, n + 1):
        carry = 0
        for j in range(len(res)):
            prod = res[j] * i + carry
            res[j] = prod % 10
            carry = prod // 10

        # 处理剩余进位
        while carry > 0:
            res.append(carry % 10)
            carry //= 10

    return res


def main():
    data = sys.stdin.buffer.read().split()
    if not data:
        return

    n = int(data[0])

    # 方法一：手写高精度乘法（与 C 版本思路一致）
    digits = factorial_digits(n)
    print("".join(map(str, reversed(digits))))

    # 方法二：Python 大整数天然支持，可直接用
    # import math
    # print(math.factorial(n))


if __name__ == "__main__":
    main()
