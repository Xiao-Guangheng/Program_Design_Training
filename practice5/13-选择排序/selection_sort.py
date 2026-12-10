import sys


def selection_sort_steps(a):
    """返回选择排序每一趟后的中间结果（共 n-1 趟）。"""
    n = len(a)
    steps = []

    for i in range(n - 1):
        min_index = i  # 先假设待排序部分的第一个元素最小

        for j in range(i + 1, n):
            if a[j] < a[min_index]:
                min_index = j

        a[i], a[min_index] = a[min_index], a[i]

        steps.append(a.copy())

    return steps


def main():
    data = list(map(int, sys.stdin.buffer.read().split()))
    if not data:
        return

    n = data[0]
    a = data[1:1 + n]

    for step in selection_sort_steps(a):
        print(" ".join(map(str, step)))


if __name__ == "__main__":
    main()
