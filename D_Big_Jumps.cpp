#include <bits/stdc++.h>
using namespace std;

#define int long long

void David_Vivek()
{
    int n; cin >> n;
    string s; cin >> s;

    map<char, int> m;
    m['L'] = m['R'] = 1;
    m['D'] = m['U'] = 2;

    int cur = 0;
    int ans = 0;
    int idx = 0;

    for(int i=0; i<n; i++)
    {
        if(cur != m[s[i]])
        {
            idx = i;
            cur = m[s[i]];
        }
        else if (s[i] != s[i-1])
        {
            ans += (i-idx);
        }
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