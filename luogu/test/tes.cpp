#include <iostream>
#include <vector>
#include <map>
#include <set>
#include <algorithm>
using namespace std;

vector<int> pr;
set<int> ps;
const int MS = 100000;

void sieve() {
    vector<bool> isp(MS + 1, true);
    for (int i = 2; i <= MS; ++i) {
        if (isp[i]) pr.push_back(i), ps.insert(i);
        for (int p : pr) {
            if (i * p > MS) break;
            isp[i * p] = false;
            if (i % p == 0) break;
        }
    }
}
map<int, int> fac(int n) {
    map<int, int> f;
    int t = n;
    for (int p : pr) {
        if (p * p > t) break;
        while (t % p == 0) f[p]++, t /= p;
    }
    if (t > 1) f[t]++;
    return f;
}

int getp(const set<int>& u) {
    for (int p : pr) if (u.find(p) == u.end()) return p;
    for (int p = MS + 1; ; ++p) {
        bool ip = true;
        for (int i = 2; i * i <= p; ++i)
            if (p % i == 0) { ip = false; break; }
        if (ip && u.find(p) == u.end()) return p;
    }
}
int main() {
    sieve();
    long long a, b;
    cin >> a >> b;
    long long g = __gcd(a, b);
    a /= g, b /= g;

    auto fa = fac(a), fb = fac(b);
    set<int> up;
    for (auto& p : fa) up.insert(p.first);
    for (auto& p : fb) up.insert(p.first);

    map<int, int> em, en;
    vector<int> od;

    for (int p : up) {
        int d = (fa.count(p) ? fa[p] : 0) - (fb.count(p) ? fb[p] : 0);
        if (d & 1) od.push_back(p);
        else {
            int de = d / 2;
            em[p] = max(de, 0);
            en[p] = max(-de, 0);
        }
    }

    while (od.size() >= 2) {
        int p1 = od[0], p2 = od[1];
        od.erase(od.begin(), od.begin() + 2);
        int d1 = (fa.count(p1) ? fa[p1] : 0) - (fb.count(p1) ? fb[p1] : 0);
        int d2 = (fa.count(p2) ? fa[p2] : 0) - (fb.count(p2) ? fb[p2] : 0);

        int q = getp(up);
        up.insert(q);
        fa[q] = 1;

        d1 += 1, d2 -= 1;
        em[p1] = max(d1 / 2, 0), en[p1] = max(-d1 / 2, 0);
        em[p2] = max(d2 / 2, 0), en[p2] = max(-d2 / 2, 0);
        em[q] = 1;
    }
    long long m = 1, n = 1;
    for (auto& kv : em){
    	int p=kv.first;
    	int e=kv.second;
    	while (e--) m *= p;
	}
    for (auto& kv : en){
    	int p=kv.first;
    	int e=kv.second;
    	while (e--) n *= p;
	}

    cout << m << " " << n << endl;
    return 0;
}




