#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int x, y;
    cin >> x >> y;
    cout << x+y << " ";
    if(x<=y) cout << max(x,y);
    else cout << min(x,y);
    cout << endl;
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