#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    string s; cin >> s;
    vector<int> b;
    int cur = 0;
    for(int i=0; i<n; i++)
    {
        int c = s[i];
        if(c == '(') cur++;
        else cur--;
        b.push_back(cur);
    }

    if(b[n-1] != 0)
    {
        cout << -1 << endl;
        return;
    }

    if(*min_element(b.begin() , b.end()) == 0)
    {
        cout << 1 << endl;
        for(int i=0; i<n; i++) cout << 1 << " ";
        cout << endl;
        return;
    }

    else if(*max_element(b.begin() , b.end()) == 0)
    {
        cout << 1 << endl;
        for(int i=0; i<n; i++) cout << 1 << " ";
        cout << endl;
        return;
    }

    vector<int> ans(n);
    for(int i=0; i<n; i++)
    {
        if(b[i] > 0) ans[i] = 1;
        else if(b[i] < 0) ans[i] = 2;
        else ans[i] = ans[i-1];
    }

    cout << 2 << endl;
    for(int i=0; i<n; i++) cout << ans[i] << " ";
    cout << endl;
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