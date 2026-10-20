#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n); 
    map<int, int> m;
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        m[a[i]-i]++;
    }
    int mx = 0;
    int sum = 0;
    for(auto x:m)
    {
        sum += x.second;
        mx = max(mx, x.second);
    }
    cout << max(0, sum-mx) << endl;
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