import sys


def main():
    data = list(map(int, sys.stdin.buffer.read().split()))
    if not data:
        return

    n = data[0]
    if n < 1 or n > 100000 or len(data) < 2 * n + 1:
        return

    a = data[1 : n + 1]
    b = data[n + 1 : 2 * n + 1]

    i = 0
    j = 0
    median = 0

    for _ in range(n):
        if i < n and (j >= n or a[i] <= b[j]):
            median = a[i]
            i += 1
        else:
            median = b[j]
            j += 1

    print(median)


if __name__ == "__main__":
    main()
