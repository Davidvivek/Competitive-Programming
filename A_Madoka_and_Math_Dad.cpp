#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    int k = n/3;
    string s = "";
    for(int i=0; i<k; i++) s += "21";
    if(n%3 == 1) s = "1"+s;
    if(n%3 == 2) s += "2";
    cout << s << endl;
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