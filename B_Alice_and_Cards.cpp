    #include <bits/stdc++.h>
    using namespace std;

    bool check (int x, int n, int k, vector<int> &p)
    {
        int cnt = 0;
        stack<int> st;
        st.push(p[0]);
        for(int i=1; i<n; i++)
        { 
            if(st.empty())
            {
                st.push(p[i]);
                continue;
            }
            while(!st.empty() && p[i] - st.top()  >=x) cnt++, st.pop();
            
            st.push(p[i]);
        }
        // cout << x << ' ' << n << ' ' << k << ' ' << cnt << endl;
        return cnt >= k;
    }

    void David_Vivek()
    {
        int n, k;
        cin >> n >> k;
        vector<int> p(n);
        for(auto &x:p) cin >> x;

        int lo = 1;
        int hi = 1e9+1;
        int ans = INT_MIN;

        while(lo <= hi)
        {
            int mid = lo + (hi-lo)/2;
            if(check(mid, n, k, p))
            {
                ans = mid;
                lo = mid+1;
            }
            else
            {
                hi = mid-1;
            }
        }

        if(ans == INT_MIN)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << ans << endl;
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