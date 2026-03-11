#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair< int,int >
#define fi first
#define se second
#define int ll

using namespace std;
const int N =1e5+5;
int sat[N],sit[N],num,n,m,dp[12][N][105];
inline void dfs(int t,int x){
	if(t==n){
		sit[++num]=x;
		sat[num]=__builtin_popcount(x);
		return ;
	}
	dfs(t+1,x<<1);
	if(x&1) return ;
	dfs(t+1,1|x<<1);
	
}
inline void coco()
{
	dfs(0,0);
}
inline bool cmp(int x,int y){
	if(x&y||x<<1&y||y<<1&x){
		return 0;
	}
	else return 1;
}
signed main()
{
	int ans=0;
	cin>>n>>m;
	coco();
	rep(i,1,num) dp[1][i][sat[i]]=1;
	
	/*dbg(num);
	rep(i,1,num){
		cout<<sit[i]<<endl;
	}*/
	
	rep(i,2,n){
		rep(j,1,num){
			rep(o,1,num){
				if(!cmp(sit[j],sit[o]))
				continue;
				rep(p,sat[j],m){
					dp[i][j][p]+=dp[i-1][o][p-sat[j]];
					//cout<<i<<' '<<j<<' '<<p<<' '<<dp[i][j][p]<<endl;
				}
			}
		}
	}
	rep(i,1,num)
	{
		ans+=dp[n][i][m];
	}
	cout<<ans<<endl;
	return 0;
}
