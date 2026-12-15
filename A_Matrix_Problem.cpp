#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    int b[n][n];
    vector<int> a(n);
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) cin >> b[i][j];
    for(int i=0; i<n; i++) a[i] = b[i][i]/2;
    for(auto x:a) cout << x << " ";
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