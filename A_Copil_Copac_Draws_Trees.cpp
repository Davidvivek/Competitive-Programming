#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<vector<pair<int,int>>> adj(n+1);
    for(int i=1; i<n; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[v].push_back({u,i});
        adj[u].push_back({v,i});
    }

    vector<int> dp(n+1,0), last_idx(n+1,0), vis(n+1, 0);

    dp[1] = 1;
    last_idx[1] = 0;
    vis[1] = 1;

    queue<int> q;
    q.push(1);
    while(!q.empty())
    {
        int u = q.front(); q.pop();
        for(int i=0; i < (int)adj[u].size(); i++)
        {
            int v = adj[u][i].first;
            int idx = adj[u][i].second;
            if(vis[v]) continue;
            vis[v] = 1;
            if(idx < last_idx[u]) dp[v] = dp[u] + 1;
            else dp[v] = dp[u];
            last_idx[v] = idx;
            q.push(v);
        }
    }

    int ans = 0;
    for(auto x:dp)
    {
        ans = max(ans, x);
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