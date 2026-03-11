#include<bits/stdc++.h>
using namespace std;
#define ld long double
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    ld ans = 0;
    for (int i = n; i >= 1; i--)
    {
        ans += (ld)(1) / (ld)(i);
    }
    cout << fixed << setprecision(12) << ans << endl;
}
