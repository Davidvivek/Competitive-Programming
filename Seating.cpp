#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> a(m);
    vector<int> vis(n, 0);
    for(int i=0; i<m; i++) 
    {
        cin >> a[i];
        a[i]--;
        vis[a[i]] = 1;
    }
    for(int i=0; i<k; i++)
    {
        for(int j=0; j<n; j++)
        {
            if(!vis[j])
            {
                cout << j+1 << " ";
                vis[j] = 1;
                break;
            }
        }
    }
    cout << endl;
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