#include <bits/stdc++.h>
using namespace std;

#define int long long 

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &x:a) cin >> x;
    
    sort(a.begin() , a.end());
    int cost = 0;
    for(int i=0; i<n-1; i++)
    {
        cost += 1LL*(a[i+1]-a[i])*min(i+1, n-i-1);
    }
    cout << cost << " " << a[n-1]-a[0] << endl;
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