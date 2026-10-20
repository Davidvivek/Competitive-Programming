#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    deque<int> dq;
    int mx = 0;
    for(int i=0; i<n; i++)
    {
        if(a[i]>mx) mx = a[i];
        dq.push_back(i);
    }
    
    vector<vector<int>> win(n);
    for(int r=1; r<=n; r++)
    {
        int f = dq.front(); dq.pop_front();
        int s = dq.front(); dq.pop_front();

        if(a[f]>a[s])
        {
            win[f].push_back(r);
            dq.push_front(f);
            dq.push_back(s);
        }
        else
        {
            win[s].push_back(r);
            dq.push_front(s);
            dq.push_back(f);
        }
    }

    while(q--)
    {
        int i, k;
        cin >> i >> k;
        i--;

        int ans = upper_bound(win[i].begin() , win[i].end() , k) - win[i].begin();
        if(a[i]==mx && k>n) ans += (k-n);

        cout << ans << endl;
    }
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