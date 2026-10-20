#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, k, x;
    cin >> n >> k >> x;

    if(n<k || x<k-1)
    {
        cout << -1 << endl;
        return;
    }

    if(x == k) x--;

    cout << k*(k-1)/2 + (n-k)*x << endl;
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