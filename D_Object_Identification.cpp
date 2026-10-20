#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> x(n), cnt(n+1,0);
    for(int i=0; i<n; i++)
    {
        cin >> x[i];
        cnt[x[i]]++;
    }

    bool perm = true;
    for(int i=1; i<=n; i++)
    {
        if(!cnt[i])
        {
            perm = false;
            break;
        }
    }

    if(!perm)
    {
        int u=0, v=0;
        for(int i = 1; i <= n; i++) 
        {
            if(!cnt[i] && !u) u = i;
            else if(cnt[i] && !v) v = i;
        }
        cout << "? " << u << " "  << v << endl;
        int res; cin >> res;
        if(res == 0) 
        {
            cout << "! A" << endl;
        }
        else
        {
            cout << "! B" << endl;
        }
        return;
    }

    else
    {
        int u=0, v=0;
        for(int i=0; i<n; i++) 
        {
            if(x[i]==1 && !u) u = i+1;
            if(x[i]==n && !v) v = i+1;
        }
        cout << "? " << u << " "  << v << endl;
        int res1; cin >> res1;
        cout << "? " << v << " "  << u << endl;
        int res2; cin >> res2;
        if(res1 == res2 && res1>=n-1)
        {
            cout << "! B" << endl;
        }
        else
        {
            cout << "! A" << endl;
        }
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