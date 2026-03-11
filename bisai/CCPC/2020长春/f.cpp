#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=4e5+5;
const int M=2e6+5;
int num,n,m,tot,ans;
int dfn[N],head[N],mson[N],a[N],siz[N],id[N];
vector<int > b[M];
struct edge{
	int to,next;
}e[N<<1];
inline void edd(int x,int y)
{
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
inline void dfs1(int u,int fa,int kp)
{
	//cout<<u<<' '<<fa<<' '<<kp<<endl;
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
			//cout<<x<<endl;
			for(auto l : b[a[x]^a[u]]){
				ans+=l^x;
			}
		}
		rep(j,dfn[to],dfn[to]+siz[to]-1){
			int x=id[j];
			b[a[x]].push_back(x);
		}
	}
	b[a[u]].push_back(u);
	if(!kp){
		rep(j,dfn[u],dfn[u]+siz[u]-1){
			int x=id[j];
			//cout<<'a'<<u<<' '<<x<<endl;
			b[a[x]].pop_back();
		}
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int x,y,k,v;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n-1){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	dfs(1,1);
	dfs1(1,1,1);
	cout<<ans<<endl;
}

