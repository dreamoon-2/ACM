#include<bits/stdc++.h>
using namespace std;
#define int long long
int q[1000005];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<int>b;
        vector<int>c;
        for (int i = 1; i <= n; i++)
        {
            int bi;
            cin >> bi;
            b.push_back(bi);
        }
        for (int i = 1; i <= n; i++)
        {
            int ci;
            cin >> ci;
            c.push_back(ci);
        }
        vector<int>t = c;
        sort(t.begin(), t.end());
        for (int i = 0; i < c.size(); i++)
        {
            q[c[i]] = i + 1;
        }
        int j = 0, ma = 0, last = 0;
        while (j >= 0&&j<t.size())
        {
            if (j<t.size()&&q[t[j]] == n)
            {
                ma += (q[t[j]] - last) * t[j];
                break;
            }
            ma += (q[t[j]] - last) * t[j];
            last = q[t[j]];
            while (j+1<t.size()&&q[t[j + 1]] <= q[t[j]])j++;
            j++;
        }
        int p = b[0];
        int mi = 0;
        for (int i = 0; i < b.size(); i++)
        {
            p = max(p, b[i]);
            mi += p;
        }
        if (m >= mi && m <= ma)cout << "YES" << endl;
        else cout << "NO" << endl;
    }
}
