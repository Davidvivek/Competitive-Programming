import sys
input = sys.stdin.readline

def Davey():
    n = int(input())
    a = list(map(int, input().split()))
    mp = {}
    ans = 0
    for i in range(n-4):
        val = a[i] + a[i+2] - a[i+4]
        ans += mp.get(val,0)
        
        if i>=2:
            prev = a[i-2] + a[i] - a[i+2]
            if prev == val: 
                ans -= 1

        if i>=4:
            prev = a[i-4] + a[i-2] - a[i]
            if prev == val:
                ans -= 1

        mp[val] = mp.get(val,0) + 1
    
    print(ans)
    

if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        Davey()
