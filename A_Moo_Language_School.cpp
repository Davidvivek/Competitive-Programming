#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, k;
    cin >> n >> k;
    string s; cin >> s;
    int ans = 0;
    for(int i=0; i<n; i+=k)
    {
        bool f = true;
        for(int j=i; j<min(i+k,n); j++)
        {
            if(s[j] == '0')
            {
                f = false;
                break;
            }
        }
        if(f) ans++;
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