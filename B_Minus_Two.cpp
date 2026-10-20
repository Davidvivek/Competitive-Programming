#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    vector<int> a(n);
    int odd = 0;
    int even1 = 0;
    int even2 = 0;
    for(int i=0; i<n; i++)
    {
        cin >> a[i];
        if(a[i]&1) 
        {
            odd++;
            continue;
        }
        if(a[i]%4==0){ even1++;}
        else {even2++;}
    }
    // cout << odd << " "<< even1<< " " << even2 << endl;
    cout << max({odd, even1, n-odd-even1}) << endl;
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