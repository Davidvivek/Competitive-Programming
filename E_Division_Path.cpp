#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> x(n), y(n);
    int mx = 0, my = 0;
    for(int i=0; i<n; i++)
    {
        cin >> x[i] >> y[i];
        mx = max(mx, x[i]);
        my = max(my, y[i]);
    }

    vector<vector<int>> g(mx+2, vector<int>(my+2, 0));
    for(int i=0; i<n; i++) g[x[i]][y[i]]++;
    int ans = 0;
    for(int i=mx; i>=1; i--)
    {
        for(int j=my; j>=1; j--)
        {
            g[i][j] += max(g[i+1][j], g[i][j+1]);
            ans = max(ans, g[i][j]);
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