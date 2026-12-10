import sys


def is_matched(text):
    stack = []

    for char in text:
        if char in "([":
            stack.append(char)
        elif char in ")]":
            if not stack:
                return False

            opening = stack.pop()
            if (char == ")" and opening != "(") or (
                char == "]" and opening != "["
            ):
                return False
        else:
            return False

    return not stack


for case in sys.stdin.buffer.read().split():
    print("yes" if is_matched(case.decode()) else "no")
