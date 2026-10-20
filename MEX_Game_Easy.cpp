#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    vector<int> freq(101, 0);
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        freq[a[i]]++;
    }
    
    int mex = 0;
    while(mex <= 100 && freq[mex])
    {
        mex++;
    }

    int moves = 0;
    for(int i=0; i<=100; i++)
    {
        if(i<mex)
        {
            moves += (i*(freq[i]-1));
        }
        else if(i>mex)
        {
            moves += ((i-mex-1)*freq[i]);
        }
    }

    // cout << moves << " " << mex << endl;
    if(moves&1)
    {
        cout << "Alice\n";
    }
    else
    {
        cout << "Bob\n";
    }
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