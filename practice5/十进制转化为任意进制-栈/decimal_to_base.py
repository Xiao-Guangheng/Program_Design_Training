import sys


DIGITS = "0123456789abcdefghijklmnopqrstuvwxyz"


def convert_to_base(number, base):
    if not 2 <= base <= len(DIGITS):
        raise ValueError("base must be between 2 and 36")

    sign = "-" if number < 0 else ""
    number = abs(number)
    stack = []

    if number == 0:
        stack.append(0)
    else:
        while number > 0:
            stack.append(number % base)
            number //= base

    result = []
    while stack:
        result.append(DIGITS[stack.pop()])

    return sign + "".join(result)


values = list(map(int, sys.stdin.buffer.read().split()))
for index in range(0, len(values), 2):
    print(convert_to_base(values[index], values[index + 1]))
