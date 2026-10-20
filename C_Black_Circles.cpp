#include <bits/stdc++.h>
using namespace std;

#define int long long

void David_Vivek()
{
    int n;
    cin >> n;

    vector<int> x(n), y(n);
    for(int i=0; i<n; i++)
    {
        cin >> x[i] >> y[i];
    }

    int xs, ys, xt, yt;
    cin >> xs >> ys >> xt >> yt;

    int mn = LLONG_MAX;

    for(int i=0; i<n; i++)
    {
        int dx = x[i] - xt;
        int dy = y[i] - yt;

        mn = min(mn, dx*dx + dy*dy);
    }

    int dx = xs-xt;
    int dy = ys-yt;

    int dist = dx*dx + dy*dy;

    if(dist < mn)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
    }
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        David_Vivek();
    }
}