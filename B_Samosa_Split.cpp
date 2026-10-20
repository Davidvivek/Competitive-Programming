#include <bits/stdc++.h>
using namespace std;

#define int long long 
void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    vector<int> b(n);
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<n; i++) cin >> b[i];

    if(n==1)
    {
        if(a[0] != b[0])
        {
            cout << -1 << endl;
            return;
        }
        else
        {
            cout << 0 << endl;
            return;
        }
    }

    int ans = 0;
    for(int i=0; i<n-1; i++)
    {
        if(a[i]<b[i]) 
        {
            cout << -1 << endl;
            return;
        }
        ans += (a[i]-b[i]);
        a[i+1] += (2*(a[i]-b[i]));
    }

    if(a[n-1] != b[n-1])
    {
        cout << -1 << endl;
        return;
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