#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, k;
    cin >> n >> k;
    int ans = 2*(k-1) + (1<<(n-k+1));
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