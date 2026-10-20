    #include <bits/stdc++.h>
    using namespace std;

    #define int long long

    void David_Vivek()
    {
        int n; cin >> n;
        int x; cin >> x;
        vector<int> a(n); 
        for(int &e: a) cin >> e;

        vector<int> f;
        for(int i=1; i*i<=x; i++)
        {
            if(x%i==0)
            {
                if(i>1) f.push_back(i);
                if(x/i != i && ((x/i) > 1)) f.push_back(x/i);
            }
        }

        int ans = 0;
        for(int e:f)
        {
            int cur = 0;
            for(int i=0; i<n; i++)
            {
                if(a[i]%e == 0) cur += a[i];
            }
            ans = max(ans, cur);
        }
        cout << ans << endl;
    }

    int32_t main()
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