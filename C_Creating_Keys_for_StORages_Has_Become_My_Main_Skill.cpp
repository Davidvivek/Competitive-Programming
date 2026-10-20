#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, x;
    cin >> n >> x;

    vector<int> a;
    int cur = 0;
    for(int i=0; i<n; i++)
    {
        if((i|x) != x) break;
        a.push_back(i);
        cur |= i;
    }

    if(cur != x)
    {
        if((int)a.size() < n) a.push_back(x);
        else a.back() = x;
    }

    while((int)a.size() < n)
    {
        a.push_back(0);
    }

    for(auto x:a) cout << x << ' ';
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