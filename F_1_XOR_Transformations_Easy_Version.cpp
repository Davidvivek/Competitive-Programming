#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n; cin >> n;
    int q; cin >> q;
    vector<int> a(n); 
    for(auto &x:a) cin >> x;
    sort(a.begin() , a.end());

    vector<int> val;
    val.push_back(a[n-1]-a[0]);
    while(a[n-1] != 0)
    {
        priority_queue<int> pq;
        for(int i=0; i<n; i++)
        {
            for(int j=0; j<i; j++) 
            {
                pq.push(a[i]^a[j]);
                if(pq.size() > n) pq.pop();
            }
        }
        for(int i=n-1; i>=0; i--)
        {
            a[i] = pq.top();
            pq.pop();
        }
        val.push_back(a[n-1]-a[0]);
    }

    while(q--)
    {
        int x; cin >> x;
        if(x >= (int)val.size())
        {
            cout << 0 << endl;
        }
        else
        {
            cout << val[x] << endl;
        }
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