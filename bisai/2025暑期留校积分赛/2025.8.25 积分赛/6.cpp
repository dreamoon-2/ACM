#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=x;i>=n;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=4e5+5;
int n,m,num,head[N],d[N];
struct egde{
	int next,to;
}e[N<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
queue<int > q;
int a[N],dp[N][2],b[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,y,ans=0;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n){
		cin>>b[i];
	}
	rep(i,1,m){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	q.push(1);
	while(!q.empty()){
		int u=q.front();
		q.pop();
		d[u]=1;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(!d[to]){
				dp[to][0]=min(max(dp[u][0],abs(a[u]-a[to])),max(dp[u][1],abs(b[u]-a[to])));
				dp[to][1]=min(max(dp[u][0],abs(a[u]-b[to])),max(dp[u][1],abs(b[u]-b[to])));
				/*dbg(dp[to][0]);
				dbg(dp[to][1]);*/
				
				q.push(to);
			}
		}
		
	}
	rep(i,1,n){
		ans=max(ans,min(dp[i][0],dp[i][1]));
		//cout<<i<<' '<<dp[i][0]<<' '<<dp[i][1]<<endl;
	}
	cout<<ans<<endl;
	return 0;
}
