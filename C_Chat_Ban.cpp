#include <bits/stdc++.h>
using namespace std;

#define int long long

bool check(int mid, int k, int x)
{
    int tot=0;
    if(mid <= k) tot = mid*(mid+1)/2;
    else
    {
        tot = k*(k+1)/2;
        int r = 2*k-1-mid;
        tot += ((k*(k-1)/2)-(r*(r+1)/2));
    }

    return tot >= x;
}

void David_Vivek()
{
    int k; cin >> k;
    int x; cin >> x;

    int lo = 1; 
    int hi = 2*k-1;
    int ans = hi;
    while(lo <= hi)
    {
        int mid = lo + (hi-lo)/2;
        if(check(mid, k, x))
        {
            ans = mid;
            hi=mid-1;
        }
        else
        {
            lo=mid+1;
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