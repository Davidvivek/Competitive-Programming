import sys
input = sys.stdin.readline

def Davey():
    n = int(input())
    s = input()

    b = []
    cur = 0
    for i in range(n):
        if (s[i] == '('):
            cur+=1
        else:
            cur-=1
        b.append(cur)
    
    if (b[n-1] != 0):
        print(-1)
        return
    
    if(min(b) == 0 or max(b) == 0):
        print(1)
        print(*([1]*n))
        return
    
    ans = [0]*n
    for i in range(n):
        if(b[i]>0):
            ans[i] = 1
        elif(b[i]<0):
            ans[i] = 2
        else:
            ans[i] = ans[i-1]
    
    print(2)
    print(*ans)



if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        Davey()