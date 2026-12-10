import sys


def main():
    data = list(map(int, sys.stdin.read().split()))
    if not data:
        return

    n = data[0]
    nums = data[1:1 + n]

    odd = sorted(x for x in nums if x % 2 != 0)   # 奇数，升序
    even = sorted(x for x in nums if x % 2 == 0)  # 偶数（含 0），升序

    print(' '.join(map(str, odd + even)))


if __name__ == '__main__':
    main()
