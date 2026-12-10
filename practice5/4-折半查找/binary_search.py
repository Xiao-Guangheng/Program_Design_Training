import sys


def binary_search(values, key):
    left = 0
    right = len(values) - 1

    while left <= right:
        mid = left + (right - left) // 2

        if values[mid] == key:
            return mid + 1
        if values[mid] < key:
            left = mid + 1
        else:
            right = mid - 1

    return 0


def main():
    data = list(map(int, sys.stdin.buffer.read().split()))
    if not data:
        return

    n = data[0]
    if n < 1 or len(data) < n + 1:
        return

    values = data[1 : n + 1]
    results = []

    for key in data[n + 1 :]:
        if key == -1:
            break
        results.append(str(binary_search(values, key)))

    print(" ".join(results))


if __name__ == "__main__":
    main()
