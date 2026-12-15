import sys
input = sys.stdin.readline

def Davey():
    n = int(input())
    xs = []
    ys = []
    mx = my = 0

    for _ in range(n):
        xi, yi = map(int, input().split())
        xs.append(xi)
        ys.append(yi)
        if xi > mx:
            mx = xi
        if yi > my:
            my = yi
        
    g = [[0]*(my+2) for _ in range(mx+2)]
    for i in range(n):
        g[xs[i]][ys[i]] += 1
    
    ans = 0
    for i in range(mx, 0, -1):
        for j in range(my, 0, -1):
            g[i][j] += max(g[i+1][j], g[i][j+1])
            if g[i][j] > ans:
                ans = g[i][j]
    
    print(ans)


if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        Davey()
