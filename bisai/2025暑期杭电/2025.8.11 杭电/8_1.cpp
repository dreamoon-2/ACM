#include<bits/stdc++.h>
#define int long long 
using namespace std;
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int T, n, m, ans, sum, l;
    cin >> T;
    while (T--) {
        cin >> n >> m;
        ans = 0;
        sum = n * (n + 1) / 2;
        l = 1;
        while (n >= m) {
            int x = n / m;
            if (x == 0) break;
            int maxnx = x * m + (m - 1); 
            int res = n - maxnx;
            if (res < 0) res = 0;
            int k = res / x + 1;
            ans += sum * k;
            sum -= (l + (l + k * x - 1)) * k * x / 2;
            n -= k * x;
            l += k * x;
        }
        ans += sum; 
        cout << ans << endl;
    }
    return 0;
}
