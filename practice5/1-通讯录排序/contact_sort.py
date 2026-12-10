import sys


def main():
    data = sys.stdin.buffer.read().split()
    if not data:
        return

    n = int(data[0])
    if n < 1 or n >= 10 or len(data) < 1 + 3 * n:
        return

    friends = []
    for i in range(n):
        name = data[1 + 3 * i].decode()
        birthday = data[2 + 3 * i].decode()
        phone = data[3 + 3 * i].decode()
        friends.append([name, birthday, phone])

    for i in range(n - 1):
        for j in range(n - 1 - i):
            if friends[j][1] > friends[j + 1][1]:
                friends[j], friends[j + 1] = friends[j + 1], friends[j]

    for name, birthday, phone in friends:
        print(name, birthday, phone)


if __name__ == "__main__":
    main()
