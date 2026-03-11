#include <bits/stdc++.h>
using namespace std;
struct Node {
	int succ_score = 0;
	int succ_time = 0;
	int fail_score = 0;
	int fail_time = 0;
	int succ_f[30] = {0};
	int fail_f[30] = {0};
	int flag = 0;
	string name;
};
struct node{
	string  name;
	char probid;
	int time;
	string state;
};
bool cmp(node x, node y) {
	return x.time < y.time;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;
	string name;
	char probid;
	int time;
	string state;
	cin >> T;
	while(T--) {
		int n;
		cin >> n;
		unordered_map<string, int> mp;
		node k[n + 100];
		Node a[n + 100];
		int cnt = 0;
		for (int i = 1; i <= n; i++) {
			cin >> k[i].name >> k[i].probid >> k[i].time >> k[i].state;
		}
		sort(k+1, k+1+n, cmp);
		for (int i = 1; i <= n; i++) {
			string name = k[i].name;
			char probid = k[i].probid;
			int time = k[i].time;
			string state = k[i].state;
			if (mp[name] == 0) {
				mp[name] = ++cnt;
				a[cnt].name = name;
			}
			int id = mp[name];
			if (a[id].succ_f[probid-'A'] == -1) continue;
			if (state == "Accepted") {
				a[id].flag = 1;
				a[id].succ_score += 1;
				a[id].succ_time = time + a[id].succ_f[probid-'A'];
				a[id].succ_f[probid-'A'] = -1;
				a[id].fail_score += 1;
				a[id].fail_time = time + a[id].fail_f[probid-'A'];
				a[id].fail_f[probid-'A'] = -1;
			}
			else if (state == "Unknown") {
				a[id].succ_score += 1;
				a[id].flag = 1;
				a[id].succ_time = time + a[id].succ_f[probid-'A'];
				a[id].succ_f[probid-'A'] = -1;
			}
			else if (state == "Rejected") {
				a[id].succ_f[probid-'A'] += 20;
				a[id].fail_f[probid-'A'] += 20;
			}
		}
		int f = 0;
		int min_time = 1000010;
		int max_score = 0;
		for (int i = 1; i <= cnt; i++) {
			if (max_score < a[i].fail_score) {
				max_score = a[i].fail_score;
				min_time = a[i].fail_time;
			}
			else if (max_score == a[i].fail_score) {
				min_time = min(min_time, a[i].fail_time);
			}
		}
//		cout << max_score << " " << min_time << "\n";
		int t = 0;
		string ans[100010];
		for (int i = 1; i <= cnt; i++) {
			if (a[i].succ_score > max_score) {
				if (a[i].flag != 0)ans[t++] = a[i].name;
			}
			else if (a[i].succ_score == max_score) {
				if (a[i].succ_time <= min_time) {
					if (a[i].flag != 0)ans[t++] = a[i].name;
				}
			}
		}
		sort(ans, ans+t);
		for (int i = 0; i < t; i++) {
			if (i != 0) cout << ' ';
			cout << ans[i];
		}
		cout << "\n";
	}
	return 0;
}
