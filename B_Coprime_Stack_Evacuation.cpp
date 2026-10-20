#include <bits/stdc++.h>
using namespace std;

#define int long long
#define LOCAL // comment out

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

// struct VectorHash {
//     size_t operator()(const vector<int>& v) const {
//         size_t hash = 0;
//         for (int x : v) {
//             hash = hash * 31 + x;
//         }
//         return hash;
//     }
// };


// struct custom_hash {
//     static uint64_t splitmix64(uint64_t x) {
//         x += 0x9e3779b97f4a7c15;
//         x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
//         x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
//         return x ^ (x >> 31);
//     }
//     //mp.reserve(1 << 20);
//     // mp.max_load_factor(0.25); to trade memory for speed


//     size_t operator()(uint64_t x) const {
//         static const uint64_t FIXED_RANDOM =
//             chrono::steady_clock::now().time_since_epoch().count();
//         return splitmix64(x + FIXED_RANDOM);
//     }
// };

int gcd(int a, int b) { a= abs(a), b=abs(b);return b ? gcd(b, a % b) : a; }
int lcm(int a, int b) { return (a / gcd(a, b)) * b; }


const int N = 1000010;
vector<int> spf(N + 1);

void build_spf() {
    for(int i = 0; i <= N; i++) spf[i] = i;

    for(int i = 2; i * i <= N; i++) {
        if(spf[i] == i) { 
            for(int j = i * i; j <= N; j += i) {
                if(spf[j] == j) spf[j] = i;
            }
        }
    }
}

vector<int> prime_factors(int x) {
    vector<int> pf;

    while(x > 1) {
        int p = spf[x];
        pf.push_back(p);

        while(x % p == 0) x /= p;
    }

    return pf;
}


int unionOf(int n1, int n2)
{
    set<int> s;
    vector<int> a=prime_factors(n1), b=prime_factors(n2);
    for(int j=0;j<(int)a.size();j++) s.insert(a[j]);
    for(int j=0;j<(int)b.size();j++) s.insert(b[j]);

    int ans=1LL;
    for(auto it=s.begin();it!=s.end();it++) ans*=(*it);

    return ans;
}


int32_t main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin>>t;
    build_spf();
    while (t--)
    {  
        int n; cin>>n;
        vector<int> a(n);
        for(int j=0;j<n;j++) cin>>a[j];
        map<int, vector<int>> primefs;
        int ans=n;

        for(int j=0;j<n;j++)
        {
            stack<int> s;
            for(int k=0;k<n;k++)
            {
                if(k==j) continue;
                s.push(a[k]);
                if((int)s.size()<2) continue;

                int n1=s.top(); s.pop();
                int n2=s.top(); s.pop();
                if(gcd(n1, n2)>1) 
                {
                    s.push(unionOf(n1, n2));
                    while(!s.empty())
                    {
                        if((int)s.size()<2) break;
                        int n1=s.top(); s.pop();
                        int n2=s.top(); s.pop();
                        if(gcd(n1, n2)>1) s.push(unionOf(n1, n2));
                        else {
                        s.push(n2);
                        s.push(n1);
                        break;
                        }
                    }
                }
                else {
                    s.push(n2);
                    s.push(n1);
                }
            }

            ans=min(ans, (int)s.size());
        }

        cout<<ans<<endl;



    } 

    return 0;
}