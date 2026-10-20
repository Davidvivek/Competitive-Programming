#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(int &x:a) cin >> x;
    sort(a.begin() , a.end());
    int mx = 0;
    for(int i=0; i<n; i+=2)
    {
        if(max(mx,a[i]) != max(mx,a[i+1]))
        {
            cout << "NO\n"; 
            return;
        }
        mx = max(mx, a[i])+1;
    }
    cout << "YES\n";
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