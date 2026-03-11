#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ld long double
pair<int, int>get(int k, int n, int son, int mom)
{
	int you = (k * mom) / (n * son) + 1;
	return { you * son,mom };
}
inline int gcd(int a, int b) {
	return b ? gcd(b, a % b) : a;
}
signed main()
{
	int t;
	cin >> t;
	while (t--)
	{
		long double ans1 = 0, ans2 = 0;
		int k, n, a, b,c,d;
		cin >> k >> n >> a >> b>>c>>d;
		int z1 = k * b, z2 = n * a;
		int y1 = k * d, y2 = n * c;
		int z = 0, y = 0;
		if (z1 % z2 != 0)z = 1;
		if (y1 % y2 != 0)y = 1;
		int lef = z1 / z2, rig = y1 / y2;
		if (y == 0)
		{
			pair<int, int>ans = get(k, n, c, d);
			int k = gcd(ans.first, ans.second);
			cout << ans.first / k << "/" << ans.second / k << endl;
		}
		else {
			if (lef == rig)
			{
				pair<int, int>ans = get(k, n, c, d);
				int k = gcd(ans.first, ans.second);
				cout << ans.first / k << "/" << ans.second / k << endl;
			}
			if (lef > rig)
			{
				int mom = n * (rig + 1);
				int son = k;
				ans1 = (ld)(get(k, n, son, mom).first) / (ld)(get(k, n, son, mom).second);
				ans2 = (ld)(get(k, n, c, d).first) / (ld)(get(k, n, c, d).second);
				pair<int, int>ans;
				if (ans1 > ans2)ans = { get(k, n, son, mom).first,get(k, n, son, mom).second };
				else  ans={get(k, n, c, d).first ,get(k, n, c, d).second};
				int k = gcd(ans.first, ans.second);
				cout << ans.first / k << "/" << ans.second / k << endl;
			}
		}
	}
}
