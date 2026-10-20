#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, m;
    cin >> n >> m;
    vector<int> a(n);
    for(auto &x:a) cin >> x;
    vector<int> b(m);
    for(auto &x:b) cin >> x;

    int b_or = 0;
    for(auto x:b) b_or |= x;
    
    int p=0, q=0;
    for(int i=0; i<n; i++) p ^= a[i];

    for(int i=0; i<n; i++) a[i] |= b_or;
    for(int i=0; i<n; i++) q ^= a[i];

    if(n&1)
    {
        cout << p << " " << q << endl;
    }
    else
    {
        cout << q << " " << p << endl;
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