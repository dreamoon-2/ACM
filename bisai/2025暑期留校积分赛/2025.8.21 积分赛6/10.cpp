#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
using namespace std;
const int N=2e5+5;
int T,n,m,num;
int dis[N],head[N],b[N],ans;
struct edge{
	int to,next;
}e[N];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void dfs(int x,int fa){
	int t;
	for(int i=head[x];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa) continue;
		dfs(to,x);
		dis[x]=max(dis[to]+1,dis[x]);
	}
	ans+=dis[x];
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,y,k,v;
	cin>>T;
	while(T--){
		cin>>n;
		num=ans=0;
		fill(head+1,head+n+1,0);
		fill(dis+1,dis+n+1,0);
		rep(i,1,n-1){
			cin>>x>>y;
			edd(x,y);
			edd(y,x);
		}
		dfs(1,1);
		cout<<ans<<endl;
	}
	return 0;
	
}
