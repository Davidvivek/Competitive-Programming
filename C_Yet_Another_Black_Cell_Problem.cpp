#include <bits/stdc++.h>
using namespace std;

#define int long long

bool check (int mid, vector<int> &a, int x)
{
    int n= a.size();
    vector<int> b;
    for(int i=0; i<n; i++)
    {
        bool f=0;
        if(i>0 && a[i]-a[i-1]<=mid) f=1;
        if(i<n-1 && a[i+1]-a[i]<=mid) f=1;

        if(!f) b.push_back(a[i]);
    }
    int m = b.size();
    if (!m) return true;
    vector<int> dp(m+1, 0);
    dp[0] = 0;
    dp[1] = 1;
    for(int i=2; i<=m; i++)
    {
        int c1 = dp[i-1] + 1;
        int gap = a[i-1] - a[i-2];
        int c2 = 1e16;
        if(2*mid >= b[i-1]-b[i-2]) c2 = dp[i-2] + 1;
        dp[i] = min(c1 , c2);
    }
    return dp[m] <= x;
}

void David_Vivek()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    int lo = 1;
    int hi = 1e9;
    int ans = hi;

    while(lo <= hi)
    {
        int mid = lo + (hi - lo)/2;
        if(check(mid, a, x))
        {
            ans = mid; 
            hi = mid-1;
        }
        else
        {
            lo = mid+1;
        }
    }

    cout << ans << endl;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    while(t--)
    {
        David_Vivek();
    }
}