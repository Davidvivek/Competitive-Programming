#include <bits/stdc++.h>
using namespace std;

#define int long long

void David_Vivek()
{
    int n; cin >> n;
    int tot = 3*n;
    vector<int> a(tot);
    for(auto &x:a) cin >> x;
    sort(a.rbegin() , a.rend());

    vector<int> pref(tot+1, 0);
    for(int i=0; i<tot; i++)
    {
        pref[i+1] = pref[i]+a[i];
    }

    auto f = [&](int A, int B)
    {
        int C = n-A-B;
        int i1 = A;
        int i2 = A+2*B;
        int i3 = A+2*B+3*C;
        return 2LL*pref[i1] + pref[i2] + 3LL*pref[i3];
    };

    int ans = 0;
    for(int A=0; A<=n; A++)
    {
        int lo = 0, hi = n-A;
        while(hi-lo>2)
        {
            int m1 = lo + (hi-lo)/3;
            int m2 = hi - (hi-lo)/3;

            if(f(A,m1)<f(A,m2))
            {
                lo = m1;
            }
            else
            {
                hi = m2;
            }
        }

        int cur_mx = 0;
        for(int B=lo; B<=hi; B++)
        {
            cur_mx = max(cur_mx, f(A,B));
        }
        ans = max(ans, cur_mx);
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