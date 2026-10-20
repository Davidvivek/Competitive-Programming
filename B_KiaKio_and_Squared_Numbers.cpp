#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &x: a) cin >> x;

    for(int k=0; k<12; k++)
    {
        for(int i=0; i<n; i++)
        {
            int x = 0;
            while(a[i]>0)
            {
                int digit = a[i]%10;
                x += digit*digit;
                a[i] /= 10;
            }
            a[i] = x;
        }
    }

    map<int,int> m;
    for(int i=0; i<n; i++) m[a[i]]++;

    long long ans = 0;
    for(auto x:m)
    {
        ans += ((x.second*(x.second-1))/2);
    }

    cout << ans << endl;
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