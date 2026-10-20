#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);

    int zcnt=0;
    for(int i=0; i<n; i++) 
    {
        cin >> a[i];
        if(!a[i]) zcnt++;
    }

    if(zcnt == 1)
    {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    if(!zcnt)
    {
        for(int i=0; i<n; i++) cout << 'A';
        cout << endl;
        return;
    }

    bool f = 0;
    for(int i=0; i<n; i++)
    {
        if(a[i]) cout << 'C';
        else if(!f) 
        {
            cout << 'A';
            f = 1;
        }
        else cout << 'B';
    }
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