#include <bits/stdc++.h>
using namespace std;

int pc(int x)
{
    return __builtin_popcount(x);
}

void David_Vivek()
{
    int n; cin >> n;
    int q; cin >> q;
    vector<int> a(n);

    int even_pc=0;
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        if(pc(a[i])%2 == 0) even_pc++;
    } 
    cout << even_pc << " ";

    while(q--)
    {
        int p, x;
        cin >> p >> x;
        p--;

        bool oe = (pc(a[p])%2 == 0);
        bool ne = (pc(x)%2 == 0);

        if(oe && !ne) even_pc--;
        else if(!oe && ne) even_pc++;

        a[p] = x;

        cout << even_pc << " ";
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