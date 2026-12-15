#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &x:a) cin >> x;
    int prod = 1;
    for (auto x:a) prod *= x;

    if(prod == -1)
    {
        cout << "Alice\n";
        cout << 1 << " " << n << endl;
        return;
    }

    cout << "Bob\n";
    return;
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