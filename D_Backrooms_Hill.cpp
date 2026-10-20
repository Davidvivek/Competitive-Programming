#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<pair<int,int>> a(n);
    for(int i=0; i<n; i++)
    {
        cin >> a[i].first;
        a[i].second = i%2;
    }

    sort(a.begin() , a.end());
    bool f= true;
    if(n&1)
    {
        if(a[0].second != 0) f = false;
        else
        {
            for(int i=1; i<n; i+=2)
            {
                if(a[i].second == a[i+1].second)
                {
                    f = false;
                    break;
                }
            }
        }
    }
    else
    {
        for(int i=0; i<n; i+=2)
        {
            if(a[i].second == a[i+1].second)
            {
                f = false;
                break;
            }
        }
    }

    if(f)
    {
        cout << "YES\n";
        return;
    }
    cout << "NO\n";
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