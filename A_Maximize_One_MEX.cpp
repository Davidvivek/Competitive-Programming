#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    int m = -1, l = -1;
    for(int i=0; i<=n-k; i++)
    {
        if(a[i]>n-k) 
        {
            m = i+1;
            break;
        }
    }

    if(m==-1)
    {
        cout << -1 << endl;
        return;
    }

    vector<bool> pref(n+1, false);
    for(int i=0; i<=n-k; i++) 
    {
        if(a[i]<=n-k) 
        {
            pref[a[i]] = true;
        }
    }
    
    int miss = 0;
    while(pref[miss]) 
    {
        miss++;
    }

    for(int i=n-k+1; i<n; i++)
    {
        if(a[i]==miss) 
        {
            l = i+1;
            break;
        }
    }

    cout << m << " " << l << endl;
    return;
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