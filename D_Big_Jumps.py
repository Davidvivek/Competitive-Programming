import sys
input = sys.stdin.readline

def Davey():
    n = int(input())
    s = input()
    m = {'L':1, 'R':1, 'D':2, 'U':2}
    cur = ans = idx = 0
    for i in range(n):
        if cur != m[s[i]]:
            idx = i
            cur = m[s[i]]
        elif s[i] != s[i-1]:
            ans += (i-idx)
    print(ans)

if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        Davey()