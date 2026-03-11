#include<bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout<<#x<<' '<<x<<endl
const int p = 1000000007;

int qpow(int a, int b)
{
    int res = 1;
    while (b) {
        if (b & 1) res = (res * a) % p;
        a = (a * a) % p;
        b >>= 1;
    }
    return res % p;
}

int C(int a, int b)
{
    if (b > a) return 0;
    if (b == 0 || b == a) return 1;
    long long numerator = 1, denominator = 1;
    for (int i = 1; i <= b; ++i) {
        numerator = numerator * (a - b + i) % p;
        denominator = denominator * i % p;
    }
    return numerator * qpow(denominator, p - 2) % p;
}

int lucas(int x, int y)
{
    if (y == 0) return 1;
    return C(x % p, y % p) * lucas(x / p, y / p) % p;
}

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int mom = lucas(n, k);
        if (mom == 0)
        {
            cout << 0 << endl;
            continue;
        }
        int s = lucas(n - 1, k);
        int son = 0, cnt = 0;
       for (int j=0;j<=k;j++)
        {
        	int x=C(n-j-1,k-j);
            son=(son+j*x%p)%p;
        }
        int b = qpow(mom, p - 2);
        cout << (son * b) % p << endl;
    }
}
