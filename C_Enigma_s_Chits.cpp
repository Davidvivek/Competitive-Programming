#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int a, b, c;
    cin >> a >> b >> c;

    int n = a + b + c;

    if(b&1)
    {
        cout << -1 << endl;
        return;
    }

    vector<pair<int,int>> ans;
    int x=1;
    for(int i=0; i<(c/3); i++)
    {
        ans.push_back({x, x+3});
        ans.push_back({x+1, x+4});
        ans.push_back({x+2, x+5});
        x += 6;
    }

    c %= 3;

    if(b>=c && c==2)
    {
        ans.push_back({x,x+2});
        ans.push_back({x+1,x+4});
        ans.push_back({x+3,x+6});
        ans.push_back({x+5,x+7});
        x += 8;
        b -= 2;
        c -= 2;
    }

    while(c > 0)
    {
        if(a>=1)
        {
            ans.push_back({x, x+3});
            ans.push_back({x+1, x+2});
            x += 4;
            a--;
            c--;
        }
        else if(b >= 2)
        {
            ans.push_back({x, x+2});
            ans.push_back({x+3, x+5});
            ans.push_back({x+1, x+4});
            x += 6;
            b -= 2;
            c--;
        }
        else
        {
            cout << -1 << endl;
            return;
        }
    }

    while(b>0)
    {
        ans.push_back({x, x+2});
        ans.push_back({x+1, x+3});
        x += 4;
        b -= 2;
    }

    while(a>0)
    {
        ans.push_back({x, x+1});
        x += 2;
        a -= 1;
    }

    for(int i=0; i<n; i++)
    {
        cout << ans[i].first << " " << ans[i].second << endl;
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