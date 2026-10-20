#include <bits/stdc++.h>
using namespace std;

#define int long long

void David_Vivek()
{
    int n, l, d;
    cin >> n >> l >> d;
    vector<int> x(n);
    for(auto &e:x) cin >> e;
    sort(x.begin() , x.end());

    int ans = (d/l)*n;
    int k=0;
    if((d/l)&1)
    {
        for(int i=n-1; i>=0; i--)
        {
            if(d%l >= (l-x[i])) k++;
            else break;
        }
    }
    else
    {
        for(int i=0; i<n; i++)
        {
            if(d%l >= (x[i])) k++;
            else break;
        }
    }
    cout << ans+k << endl;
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