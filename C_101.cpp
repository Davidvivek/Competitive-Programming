#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
    }

    for(int i=0; i<n; i++)
    {
        if(a[i] == -1) a[i] = 1;
        if(a[i]==1) break;
    }
    for(int i=n-1; i>=0; i--)
    {
        if(a[i] == -1) a[i] = 1;
        if(a[i]==1) break;
    }

    for(auto x:a) cout << max(x,0) << " ";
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