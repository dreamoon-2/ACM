#include <bits/stdc++.h>
#define int long long

using namespace std;

const int kMaxN = 505;

int n, m, k, t, q, f[kMaxN][kMaxN];

signed main() {
  cin.tie(0)->ios::sync_with_stdio(0);
  cin >> n >> m;
  memset(f, 0x3f, sizeof f);
  for (int i = 1; i <= n + 1; i++) f[i][i] = 0;
  for (int i = 1, a, b, c; i <= m; i++) {
    cin >> a >> b >> c;
    f[a][b] = f[b][a] = min(f[a][b], c);
  }
  cin >> k >> t;
  for (int i = 1, x; i <= k; i++) {
    cin >> x;
    f[x][n + 1] = min(f[x][n + 1], t), f[n + 1][x] = 0;
  }
  for (int x = 1; x <= n + 1; x++) {
    for (int i = 1; i <= n + 1; i++) {
      for (int j = 1; j <= n + 1; j++) {
        f[i][j] = min(f[i][j], f[i][x] + f[x][j]);
      }
    }
  }
  cin >> q;
  for (int ty, x, y, c; q--;) {
    cin >> ty;
    if (ty == 1) {
      cin >> x >> y >> c;
      for (int i = 1; i <= n + 1; i++) {
        for (int j = 1; j <= n + 1; j++) {
          f[i][j] = min(f[i][j], f[i][x] + c + f[y][j]);
          f[i][j] = min(f[i][j], f[i][y] + c + f[x][j]);
        }
      }
    }
    else if (ty == 2) {
      cin >> x;
      for (int i = 1; i <= n + 1; i++) {
        for (int j = 1; j <= n + 1; j++) {
          f[i][j] = min(f[i][j], f[i][x] + t + f[n + 1][j]);
          f[i][j] = min(f[i][j], f[i][n + 1] + f[x][j]);
        }
      }
    } else {
      int ans = 0;
      for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
          if (f[i][j] != 0x3f3f3f3f3f3f3f3f) ans += f[i][j];
        }
      }
      cout << ans << '\n';
    }
  }
}
/*
2 3 5
2 0 1
*/