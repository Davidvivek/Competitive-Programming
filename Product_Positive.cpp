#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    int prod = 1;
    for (auto x:a) prod *= x;
    int cnt = 0;
    for(auto x:a) if(x == -1) cnt++;

    if(prod == 1)
    {
        cout << "Alice\n";
        cout << 1 << " " << n << endl;
        return;
    }

    if(n==1)
    {
        cout << "Bob\n";
        return;
    }

    if(a[0] == -1)
    {
        cout << "Alice\n";
        cout << 2 << " " << n << endl;
        return;
    }

    if(a[n-1] == -1)
    {
        cout << "Alice\n";
        cout << 1 << " " << n-1 << endl;
        return;
    }

    int fo = -1, so = -1;
    for(int i=0; i<n; i++)
    {
        if(a[i] == -1) 
        {
            fo = i+1; 
            break;
        }
    }
    for(int i=n-1; i>=0; i--)
    {
        if(a[i] == -1) 
        {
            so = i; 
            break;
        }
    }
    cout << "Alice\n";
    cout << fo << " " << so << endl;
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