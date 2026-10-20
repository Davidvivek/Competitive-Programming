#include <bits/stdc++.h>
using namespace std;

void David_Vivek()
{
    int n, K;
    cin >> n >> K;

    vector<int> p(n,0), q(n,0), cid(n,0), cl(n+1,0), posc(n,0);
    for(int i=0; i<n; i++) cin >> p[i], p[i]--;
    for(int i=0; i<n; i++) cin >> q[i], q[i]--;

    int cur_c = 0;
    for(int i=0; i<n; i++)
    {
        if(!cid[i])
        {
            cur_c++;
            int cur = i;
            int pos = 0;

            while(!cid[cur])
            {
                cid[cur] = cur_c;
                posc[cur] = pos++;
                cur = p[cur];
            }
            cl[cur_c] = pos;
        }
    }

    map<pair<int,int>, int> freq;
    for(int i=0; i<n; i++)
    {
        int tgt = q[i];
        if(cid[i] == cid[tgt])
        {
            int L = cl[cid[i]];
            int d = ((posc[tgt] - posc[i] + L)%L);
            freq[{L,d}]++;
        }
    }

    vector<int> score(K+1,0);
    for(auto x : freq)
    {
        int L = x.first.first;
        int d = x.first.second;
        int cnt = x.second;

        int startk = d;
        if(!d) startk = L;
        for(int k=startk; k<=K; k+=L)
        {
            score[k] += cnt;
        }
    }

    int mx=0;
    for(int k=1; k<=K; k++)
    {
        mx = max(mx, score[k]);
    }

    cout << mx << endl;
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