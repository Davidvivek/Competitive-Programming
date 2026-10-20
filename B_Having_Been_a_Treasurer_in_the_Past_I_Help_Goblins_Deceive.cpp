    #include <bits/stdc++.h>
    using namespace std;

    void David_Vivek()
    {
        int n; cin >> n;
        string s; cin >> s;

        if(n<=2)
        {
            cout << 0 << endl;
            return;
        }
        int c = 0;
        for(int i=0; i<n; i++) if(s[i] == '-') c++;
        long long ans = 1LL*(c/2)*((c+1)/2)*(n-c);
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