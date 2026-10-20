#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> ans(n,0);
    int k=1;
    for(int i=0; i<n-1; i+=2) 
    {
        ans[i] = k;
        ans[i+1] = (1<<18) + k;
        k++;
    }

    if((n/2)&1) ans[n-1] = (1<<18);
    for(auto x:ans) cout << x << " ";
    cout << endl;

    int ox = 0, ex = 0;
    for(int i=0; i<n; i+=2) ox ^= ans[i];
    for(int i=1; i<n; i+=2) ex ^= ans[i];
    cout << "OX: " << ox << endl;
    cout << "EX: " << ex << endl;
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