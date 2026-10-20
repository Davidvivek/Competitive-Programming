#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int a, b, m;
    cin >> a >> b >> m;

    int ans = 0;

    if(m>b)
    {
        cout << ((b+1+a)/2)*(b-a) << endl;
        return;
    }

    if(m<=a)
    {
        int sm = m*(m-1)/2;
        ans =  ((b-a)/m)*sm ;
        int bam = (b-a+m)%m;
        ans += (bam*(bam-1))/2;
        cout << ans << endl;
        return;
    }

    int sm = m*(m-1)/2;
    ans =  (b/m)*sm ;
    ans += (((m+a)/2)*(m-a-1));
    int bam = (b)%m;
    ans += (bam*(bam-1))/2;

    cout << ans << endl;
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