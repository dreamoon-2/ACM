#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e4+5;
const int M=1e4+5;
int n,m,num;
int head[N*4+M*4],b[N],dp[N+5][N+5];
struct edge{
	int to,next,v;
}e[N*4+M*4];
struct node{
	int d,v;
	bool operator < (const node &k) const {
		return v<k.v;
	}
};
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
priority_queue< node > q;

inline void dij(int beg,int k){
	fill(b+1,b+n+1,0);
	for(int i=1;i<=n;i++){
		dp[k][i]=1e13;
	}
	dp[k][beg]=0;
	q.push((node){beg,0});
	while(!q.empty()){
		int u=q.top().d;
		q.pop();
		if(b[u]) continue;
		b[u]=1;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(k&&!e[i].v&&dp[k-1][u]<dp[k][to]){
				//cout<<k<<' '<<u<<' '<<to<<endl;
				dp[k][to]=dp[k-1][u];
				q.push((node){to,dp[k][to]});
			}
			else if(e[i].v&&dp[k][u]+e[i].v<dp[k][to]){
				dp[k][to]=dp[k][u]+e[i].v;
				q.push((node){to,dp[k][to]});
			}
		}
	}
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
	int x,k,v,y;
	cin>>n>>m;
	rep(i,1,n-1){
		cin>>x>>y>>v;
		edd(x,y,v);
		edd(y,x,v);
	}
	rep(i,1,m){
		cin>>x>>y;
		edd(x,y,0);
		edd(y,x,0);
	}
	rep(i,0,n){
		dij(1,i);
		int ans=0;
		rep(j,1,n){
		//	cout<<dp[i][j]<<' ';
			ans+=dp[i][j];
		}
		//cout<<endl;
		cout<<ans<<endl;
	}
	return 0;
}
