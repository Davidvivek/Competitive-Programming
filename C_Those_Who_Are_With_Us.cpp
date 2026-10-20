#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> a(n, vector<int> (m));
    int mx = 0, cnt_mx = 0;
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            cin >> a[i][j];
            if (a[i][j] > mx) 
            {
                mx = a[i][j], cnt_mx = 1;
            } else if (a[i][j] == mx) 
            {
                cnt_mx++;
            }
        }
    }
    vector<int> r(n), c(m);
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            if (a[i][j] == mx) 
            {
                r[i]++;
                c[j]++;
            }
        }
    }
    int flag = 0;
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < m; j++) 
        {
            if (r[i] + c[j] - (a[i][j] == mx) == cnt_mx) 
            {
                flag = 1;
            }
        }
    }
    cout << mx - flag << '\n';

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