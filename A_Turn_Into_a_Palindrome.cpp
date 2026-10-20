#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n;
    char c;
    cin >> n >> c;
    string s; cin >> s;
    int l=0, r=n-1;
    int ans = 0;
    while(l<r)
    {
        if(s[l]==s[r])
        {
            l++; r--; continue;
        }
        else if((s[l]==c) ^ (s[r]==c))
        {
            ans++;
        }
        else
        {
            ans+=2;
        }
        l++; r--;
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