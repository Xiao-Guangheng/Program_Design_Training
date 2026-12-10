import sys

DAY_END = 23 * 3600 + 59 * 60 + 59  # 23:59:59


def to_seconds(t):
    """把 hh:mm:ss 转成从 00:00:00 起的秒数。"""
    h, m, s = map(int, t.split(':'))
    return h * 3600 + m * 60 + s


def to_time(t):
    """把秒数转回 hh:mm:ss。"""
    return f"{t // 3600:02d}:{t % 3600 // 60:02d}:{t % 60:02d}"


def main():
    data = sys.stdin.buffer.read().split()
    if not data:
        return

    n = int(data[0])
    intervals = []
    idx = 1
    for _ in range(n):
        start = to_seconds(data[idx].decode())
        end = to_seconds(data[idx + 2].decode())  # 中间是 '-'
        intervals.append((start, end))
        idx += 3

    intervals.sort()  # 按开始时间排序

    current = 0  # 已经覆盖到的时刻，初始为 00:00:00
    out = []

    for start, end in intervals:
        if start > current:
            out.append(f"{to_time(current)} - {to_time(start)}")
        if end > current:
            current = end

    # 最后一段：到 23:59:59 为止
    if current < DAY_END:
        out.append(f"{to_time(current)} - 23:59:59")

    sys.stdout.write("\n".join(out) + ("\n" if out else ""))


if __name__ == "__main__":
    main()
