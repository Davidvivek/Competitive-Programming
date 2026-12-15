#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    string s; cin >> s;
    string t; cin >> t;

    int  k = 0;
    for(auto c:s) if(c == 'f') k++;
    for(auto c:t) if(c == 'f') k++;

    cout << k%2 << endl;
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