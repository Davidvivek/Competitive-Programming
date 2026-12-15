#include <bits/stdc++.h>
using namespace std;

#define int long long

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    set<int> s(a.begin(), a.end());
    if(s.size() == 1)
    {
        cout << a[0] << endl;
        return;
    }

    int ans = 0;
    for(int i=0; i<n; i++)
    {
        if (a[i] == 0) continue; 
        int pos = 64 - __builtin_clzll(a[i]) - 1;
        int current_mask = (1LL << pos); 
        ans = max(ans, current_mask);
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