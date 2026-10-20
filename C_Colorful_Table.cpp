#include <bits/stdc++.h>
using namespace std;

#define int long long
#define LOCAL 

#ifdef LOCAL
#define dbg(...) debug_out(#__VA_ARGS__, __VA_ARGS__)
#else
#define dbg(...) 0
#endif

template<typename T> ostream& operator<<(ostream &os, const vector<T> &v) {
    os << "[";
    for(size_t i = 0; i < v.size(); i++) {
        os << v[i]; if(i != v.size()-1) os << ", ";
    }
    return os << "]";
}

template<typename T> ostream& operator<<(ostream &os, const set<T> &s) {
    os << "{";
    size_t i=0; for(auto &x:s){ os << x; if(i!=s.size()-1) os << ", "; i++; }
    return os << "}";
}

template<typename K, typename V> ostream& operator<<(ostream &os, const map<K,V> &m) {
    os << "{";
    size_t i=0;
    for(const auto &pair : m){
        os << "(" << pair.first << ":" << pair.second << ")";
        if(i != m.size()-1) os << ", ";
        i++;
    }
    return os << "}";
}

template<typename A, typename B> ostream& operator<<(ostream &os, const pair<A,B> &p) {
    return os << "(" << p.first << "," << p.second << ")";
}

template<typename T, typename Hash, typename Eq, typename Alloc>
ostream& operator<<(ostream &os, const unordered_set<T, Hash, Eq, Alloc> &s) {
    os << "{";
    size_t i = 0;
    for (const auto &x : s) {
        os << x;
        if (i != s.size() - 1) os << ", ";
        i++;
    }
    return os << "}";
}

template<typename K, typename V, typename Hash, typename Eq, typename Alloc>
ostream& operator<<(ostream &os, const unordered_map<K,V,Hash,Eq,Alloc> &m) {
    os << "{";
    size_t i = 0;
    for (const auto &p : m) {
        os << "(" << p.first << ":" << p.second << ")";
        if (i != m.size() - 1) os << ", ";
        i++;
    }
    return os << "}";
}

template<typename T>
void debug_out(const char* name, T&& arg) { cerr << name << " = " << arg << "\n"; }

template<typename T, typename... Args>
void debug_out(const char* names, T&& arg, Args&&... args) {
    const char* comma = strchr(names, ',');
    cerr.write(names, comma - names) << " = " << arg << " | ";
    debug_out(comma+1, args...);
}

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }

    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM =
            chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

int gcd(int a, int b) { a= abs(a), b=abs(b);return b ? gcd(b, a % b) : a; }
int lcm(int a, int b) { return (a / gcd(a, b)) * b; }

std::vector<int> farthestLeft(const std::vector<int>& a, int k) {
    std::vector<int> left_idx(k + 2, 1e9); 
    for (int i = 0; i < a.size(); ++i) {
        int val = std::min(a[i], k + 1);
        if (val >= 1) {
            left_idx[val] = std::min(left_idx[val], i);
        }
    }
    for (int x = k; x >= 1; --x) {
        left_idx[x] = std::min(left_idx[x], left_idx[x + 1]);
    }
    std::vector<int> result(k + 1);
    for (int x = 1; x <= k; ++x) {
        result[x] = (left_idx[x] == 1e9) ? -1 : left_idx[x];
    }
    return result;
}

std::vector<int> farthestRight(const std::vector<int>& a, int k) {
    std::vector<int> right_idx(k + 2, -1);
    for (int i = 0; i < a.size(); ++i) {
        int val = std::min(a[i], k + 1);
        if (val >= 1) {
            right_idx[val] = std::max(right_idx[val], i);
        }
    }
    for (int x = k; x >= 1; --x) {
        right_idx[x] = std::max(right_idx[x], right_idx[x + 1]);
    }
    std::vector<int> result(k + 1);
    for (int x = 1; x <= k; ++x) {
        result[x] = right_idx[x];
    }
    return result;
}

int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin>>t;
    while (t--)
    {  
        int n, k; cin>>n>>k;
        vector<int> a(n), ans(k+1, 0);
        vector<bool> exists(k+1, false);
        
        for(int j=0;j<n;j++) {
            cin>>a[j];
            exists[a[j]] = true;
        }
        
        vector<int> nextSmallest=farthestRight(a, k);
        vector<int> prevSmallest=farthestLeft(a, k);

        for(int j=1;j<=k;j++)
        {
            if (!exists[j]) {
                ans[j] = 0;
            } else {
                int lenth = nextSmallest[j] - prevSmallest[j] + 1LL;
                ans[j] = 2LL * lenth;
            }
        }

        for(int j=1;j<=k;j++)
        {
            cout<<ans[j]<<" ";
        }

        cout<<endl;
    } 

    return 0;
}