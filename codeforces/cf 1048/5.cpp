#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair <int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5;
int f[N],d[N],c[N],son[N];
int n,m,md;
bitset<N> dp;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		d[1]=1;
		fill(c,c+n+1,0);
		c[1]=1;
		fill(son,son+n+1,0);
		
		int x;
		rep(i,2,n){
			cin>>x;
			d[i]=d[x]+1;
			son[x]=1;
			c[d[i]]++;
		}
		md=1e9;
		rep(i,1,n){
			if(!son[i]) md=min(md,d[i]);
		}
		dp.reset();
		dp[0]=1;
		int sum=0;
		rep(i,1,md){
			dp=dp|dp<<c[i];
			sum+=c[i];
		}
		int pd=0;
		rep(i,0,sum){
			if(dp[i]&&i<=m&&sum-i<=n-m){
				pd=1;
				cout<<md<<endl;
				break;
			}
		}
		if(!pd) cout<<md-1<<endl;
	}
}
