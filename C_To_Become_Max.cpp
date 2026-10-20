#include <bits/stdc++.h>
using namespace std;

bool check (int mid, int k, vector<int> &a)
{
    int n = a.size();
    for(int l=0; l<n; l++)
    {
        int ops = 0;
        int tgt = mid;
        bool f = false;
        for(int i=l; i<n; i++) 
        {
            if(a[i]>=tgt) 
            {
                f = true;
                break;
            }
            ops += (tgt - a[i]);
            tgt--;

            if(ops > k) break;
        }
        if(ops <= k && f) return true;
    }
    return false;
}

void David_Vivek()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    int mx = *max_element(a.begin() , a.end());
    int lo = mx;
    int hi = mx+n;
    int ans = lo;
    
    while(lo <= hi)
    {
        int mid = lo + (hi-lo)/2;
        if(check(mid, k, a))
        {
            ans = mid;
            lo = mid+1;
        }
        else
        {
            hi = mid - 1;
        }
    }

    cout << ans << endl;
}

int main()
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