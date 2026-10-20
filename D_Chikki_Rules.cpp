#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n), b(n);
    for(int i=0; i<n; i++) cin >> a[i];
    for(int i=0; i<n; i++) cin >> b[i];

    sort(a.rbegin() , a.rend());
    sort(b.rbegin() , b.rend());

    if(n==1)
    {
        if(a[0] != b[0]) cout << -1 << endl;
        else cout << 0 << endl;
        return;
    }

    int suma=0, sumb=0;
    for(auto x:a) suma += x;
    for(auto x:b) sumb += x;

    if(suma != sumb || b[n-1] < a[n-1] || b[0]>a[0])
    {
        cout << -1 << endl;
        return;
    }

    int ans = 0;
    int surp = a[0]-b[0];
    for(int i=1; i<n; i++)
    {
        int cur = a[i];
        int tgt = b[i];
        if(cur < tgt)
        {
            if(cur + surp >= tgt)
            {
                ans += (tgt - cur);
                surp -= (tgt - cur);
            }
        }
        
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