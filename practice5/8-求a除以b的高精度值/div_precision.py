import sys


def div_precision(a, b, prec=20):
    """返回 a/b 的字符串结果，精确到小数点后 prec 位，去掉末尾多余的 0。"""
    neg = (a < 0) ^ (b < 0)  # 结果是否为负
    ua, ub = abs(a), abs(b)

    ip, rem = divmod(ua, ub)  # 整数部分、余数

    # 逐位求小数
    digits = []
    for _ in range(prec):
        rem *= 10
        d, rem = divmod(rem, ub)
        digits.append(d)

    # 去掉末尾多余的 0
    while digits and digits[-1] == 0:
        digits.pop()

    s = str(ip)
    if digits:
        s += "." + "".join(map(str, digits))
    if neg and (ip != 0 or digits):
        s = "-" + s
    return s


def main():
    data = sys.stdin.buffer.read().split()
    if len(data) < 2:
        return

    a = int(data[0])
    b = int(data[1])
    if b == 0:
        return

    # 方法一：手写竖式除法（与 C 版本思路一致）
    print(f"{a}/{b}={div_precision(a, b)}")

    # 方法二：利用 Python 的 Decimal 模块
    # from decimal import Decimal, getcontext
    # getcontext().prec = 40
    # print(f"{a}/{b}={Decimal(a) / Decimal(b):.20f}".rstrip('0').rstrip('.'))


if __name__ == "__main__":
    main()
