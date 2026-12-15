import sys
from collections import deque
input = sys.stdin.readline

def Davey():
    n = int(input())
    adj = [[] for _ in range(n+1)]
    for i in range(1,n):
        u,v = map(int, input().split())
        adj[u].append((v,i))
        adj[v].append((u,i))

    dp = [0]*(n+1)
    vis = [0]*(n+1)
    last_idx = [0]*(n+1)

    dp[1] = 1
    last_idx[1] = 0

    q = deque([1])
    vis[1] = 1
    while q:
        u = q.popleft()
        for v, idx in adj[u]:
            if vis[v]:
                continue
            if idx < last_idx[u]:
                dp[v] = dp[u]+1
            else:
                dp[v] = dp[u]

            vis[v] = 1
            last_idx[v] = idx
            q.append(v)
    
    print(max(dp[1:]))



if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        Davey()