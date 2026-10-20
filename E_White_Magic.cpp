#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(auto &x:a) cin >> x;

    int idx0 = -1;
    int nz = 0;
    for(int i=0; i<n; i++)
    {
        if(a[i] != 0) nz++;
        else if(idx0 == -1) idx0 = i;
    }

    if(idx0 == -1)
    {
        cout << nz << endl;
        return;
    }

    vector<int> b;
    for(int i=0; i<n; i++)
    {
        if(a[i] != 0) b.push_back(a[i]);
        else if(i == idx0) b.push_back(a[i]);
    }
    int l = b.size();

    int z = -1;
    for(int i=0; i<l; i++)
    {
        if(b[i] == 0)
        {
            z = i;
            break;
        }
    }

    if(!z)
    {
        cout << nz + 1 << endl;
        return;
    }

    vector<int> suf_mex(l);
    vector<int> freq(l+1, 0);
    int cmex = 0;
    for(int i=l-1; i>=0; i--)
    {
        if(b[i]<=l)
        {
            freq[b[i]]++;
        }
        while(freq[cmex] > 0) cmex++;
        suf_mex[i] = cmex;
    }

    int pref_mn = b[0];
    bool f = true;
    for(int i=0; i<z; i++)
    {
        pref_mn = min(pref_mn, b[i]);
        if(pref_mn < suf_mex[i+1])
        {
            f = false;
            break;
        }
    }

    if(f)
    {
        cout << nz+1 << endl;
        return;
    }
    cout << nz << endl;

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