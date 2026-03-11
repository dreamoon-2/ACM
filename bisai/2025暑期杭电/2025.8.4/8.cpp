#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T;
    int dp[1001][14];
    cin >> T;
    while (T--) {
        int n,m,k;
        cin >> n>>m>>k;
        memset(dp, 0, sizeof(dp));
        vector<vector<int> >v(n + 1, vector<int>(m + 1));
        for (int i = 1; i <= n; i++)
        {
            for (int j = 1; j <= m; j++)
            {
                cin >> v[i][j];
            }
        }
        //for (int i = 1; i <= m; i++)dp[1][1][i] = v[1][i];
        for (int i = 1; i <= n; i++)
        {
            for (int j = k;j>=1; j--)
            {
                int res = 0,cnt=0;
                for (int l = 1; l <= m; l++)
                {
                    if (v[i][l] > dp[j - 1][l])
                    {
                        res += v[i][l];
                    }
                    else res += dp[j - 1][l];
                }
                for (int l = 1; l <= m; l++)
                {
                    cnt += dp[j][l];
                }
                if (cnt >= res)continue;
                else {
                    for (int l = 1; l <= m; l++)
                    {
                        if (v[i][l] > dp[j - 1][l])
                        {
                            dp[j][l] = v[i][l];
                        }
                        else dp[j][l] = dp[j - 1][l];
                    }
                }
            }
        }
        int ans = 0;
        for (int l = 1; l <= m; l++)ans += dp[k][l];
        cout << ans << endl;
    }
    return 0;
}
