#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    int ans = 10;

    for(int i = 0; i <= 9; i++)
    {
        string s = to_string(n-i);
        s = "0" + s;

        int need = 10;
        for(auto c:s)
        {
            int d = c - '0';
            need = min(need, (7-d+10)%10);
        }

        if(need <= i)
        {
            ans = i;
            break;
        }
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--)
    {
        David_Vivek();
    }
}