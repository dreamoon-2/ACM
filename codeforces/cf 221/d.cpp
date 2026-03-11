#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=2e5+5; 
int num,n,m,tot;
int dfn[N],b[N],a[N],mson[N],siz[N],id[N],head[N],ans[N];
int d[N],col[N];
vector< vector<PII > > qt(N);
struct edge{
	int to,next;
}e[N<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void dfs(int u,int fa){
	siz[u]=1;
	dfn[u]=++tot;
	id[tot]=u;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa) continue;
		dfs(to,u);
		siz[u]+=siz[to];
		if(siz[to]>siz[mson[u]]) mson[u]=to;
	}
}
inline void dfs1(int u,int fa,int kp){
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa||to==mson[u]) continue;
		dfs1(to,u,0);
	}
	if(mson[u]) dfs1(mson[u],u,1);
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa||to==mson[u]) continue;
		rep(j,dfn[to],dfn[to]+siz[to]-1){
			int x=id[j];
			col[a[x]]++;
			d[col[a[x]]]++;
		}
	}
	col[a[u]]++;
	d[col[a[u]]]++;
	for(auto i : qt[u]){
		ans[i.fi]=d[i.se];
	}
	if(!kp){
		rep(i,dfn[u],dfn[u]+siz[u]-1){
			int x=id[i];
			d[col[a[x]]]--;
			col[a[x]]--;
		}
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int x,y,k,v;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n-1){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	rep(i,1,m){
		cin>>x>>k;
		qt[x].push_back(PII(i,k));
	}
	dfs(1,1);
	dfs1(1,1,0);
	rep(i,1,m){
		cout<<ans[i]<<endl;
	}
}
