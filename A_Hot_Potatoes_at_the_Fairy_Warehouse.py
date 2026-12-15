
import sys
input = sys.stdin.readline

def Davey():
    n, k = map(int, input().split())
    s = input().strip()

    red = blue = 0
    m = 2 * n

    for i in range(m):
        if s[i] == '1':
            if s[(i + 1) % m] == '0':
                pos = (i + 1) % m
            else:
                pos = i

            if pos % 2 == 0:
                red += 1
            else:
                blue += 1

    print(blue, red)


if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        Davey()
