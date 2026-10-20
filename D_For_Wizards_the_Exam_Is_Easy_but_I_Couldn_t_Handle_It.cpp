#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    for(int i=0; i<n; i++) cin >> a[i];

    int mx_dif = 0;
    int l=1, r=1;
    for(int i=0; i<n; i++)
    {
        int cg = 0, cl = 0;
        for(int j=i+1; j<n; j++)
        {
            cg += (a[j]>a[i]);
            cl += (a[j]<a[i]);

            if(mx_dif > cg-cl)
            {
                mx_dif = cg-cl;
                l = i+1;
                r = j+1;
            }
        }
    }

    cout << l << " " << r << endl;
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