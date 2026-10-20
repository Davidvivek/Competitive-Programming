#include <bits/stdc++.h>
using namespace std;

#define int long long

void David_Vivek()
{
    int n, q;
    cin >> n >> q;

    while(q--)
    {
        int s, t;
        cin >> s >> t;

        if(s==t)
        {
            cout << 0 << endl;
            continue;
        }
        
        if(s>t) swap(s,t);

        if((t&(t+1LL))==0 && t==n)
        {
            cout << -1 << endl;
            continue;
        }
        if((s&t) == 0)
        {
            cout << s+t << endl;
            continue;
        }

        int ls=0, lt=0;
        int ans1 = 0;
        int ans = LLONG_MAX;

        if(((t&(t+1LL))==0 && t<n))
        {

            ans = s+t+2*(t+1);
        }

        while(s&(1<<ls)) ls++;
        while(t&(1<<lt) || ls == lt) lt++;
        ans1 = s + t + (1LL<<(ls+1LL)) + (1LL<<(lt+1LL));
        ans = min(ans, ans1);
        ls = 0;
        lt = 0;

        while(t&(1<<lt)) lt++;
        while(s&(1<<ls)  || (ls == lt)) ls++;
        ans1 = s + t + (1LL<<(ls+1LL)) + (1LL<<(lt+1LL));
        ans = min(ans, ans1);

        int k = s|t;
        int lk = 0;
        while(k&(1<<lk)) lk++;
        ans1 = s + t + (1LL<<(lk+1LL));
        ans = min(ans1, ans);


        cout << ans << endl;

    }
    
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while(t--)
    {
        David_Vivek();
    }
}