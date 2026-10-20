#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(auto &x:a) cin >> x;
    
    if(n>m)
    {
        cout << 0 << endl;
        return;
    }

    int ans = 1;
    for(int i=0; i<n-1; i++)
    {
        for(int j=i+1; j<n; j++)
        {
            ans = (ans * (abs(a[i]-a[j])%m))%m;
        }
    }
    cout << ans << endl;
}

int main()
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