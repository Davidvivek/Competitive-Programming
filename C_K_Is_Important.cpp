#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    int k; cin >> k;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    long long ans = 0;
    if(n>=2*k-1)
    {
        for(int i=k-1; i<=n-k; i++) ans += a[i];
        for(int i=k-2; i>=0; i--) ans += max(a[i], a[n-i-1]);
    }
    else
    {
        int l = n-k;
        int r = k-1;
        while(l >= 0)
        {
            ans += max(a[l], a[r]);
            l--;
            r++;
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