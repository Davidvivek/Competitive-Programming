#include <bits/stdc++.h>
using namespace std;

void d_is_1 (int n)
{
    for(int i=0; i<n; i++) cout << i+1 << " ";
    cout << endl;
    for(int i=0; i<n; i++) cout << i+1 << " ";
    cout << endl;
}

void d_less_n(int n, int d)
{
    cout << d << " ";
    for(int i=1; i<=n; i++) 
    {
        if(i==d) continue;
        cout << i << " ";
    }
    cout << endl;

    for(int i=1; i<=n; i++) 
    {
        if(i==d) continue;
        cout << i << " ";
    }
    cout << d << " ";
    cout << endl;
}

bool is_prime(int n)
{
    for(int i=2; i*i<=n; i++)
    {
        if(n%i == 0) return false;
    }
    return true;
}

void David_Vivek()
{
    int n, d;
    cin >> n >> d;

    if(d==1)
    {
        cout << "YES\n";
        d_is_1(n);
        return;
    }

    if(n==2)
    {
        cout << "NO\n";
        return;
    }

    if(d<=n)
    {
        cout << "YES\n";
        d_less_n(n,d);
        return;
    }

    if(is_prime(d))
    {
        cout << "NO\n";
        return;
    }

    if(d > (n-1)*(n-1))
    {
        cout << "NO\n";
        return;
    }

    cout << "YES\n";
    int x, y;
    x = y = -1;
    for(int i=2; i*i<=d; i++)
    {
        if(d%i == 0) 
        {
            x = i;
            y = d/i;
            break;
        }
    }
    cout << n-1 << " ";
    cout << n << " ";
    cout << n-x << " ";
    for(int i=1; i<=n; i++)
    {
        if(i==n-1 or i==n or i==n-x) continue;
        cout << i << " ";
    }
    cout << endl;

    for(int i=n; i>=1; i--)
    {
        if(i==n-1 or i==n or i==n-x) continue;
        cout << i << " ";
    }
    cout << n << " ";
    cout << n-x << " ";
    cout << n-1 << " ";
    cout << endl;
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