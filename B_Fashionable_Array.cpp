#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    map<int, int, greater<int>> m;
    for(int i=0; i<n; i++) 
    {
        int x; cin >> x;
        m[x]++;
    }

    vector<int> ans;
    while(1)
    {
        bool f = false;
        for(auto &x:m)
        {
            if(x.second > 0)
            {
                ans.push_back(x.first);
                x.second--;
                f = 1;
            }
        }
        if(!f) break;
    }

    for(int i=0; i<n; i++) cout << ans[i] << " ";
    cout << "\n";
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