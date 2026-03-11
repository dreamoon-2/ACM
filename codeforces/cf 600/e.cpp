#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int , int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int num,n,m,tot;
int cans,cmax;
int head[N],b[N],ans[N],dfn[N],siz[N],mson[N],id[N],col[N],a[N];
struct edge{
	int to,next;
}e[N];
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
		if(siz[to]>siz[mson[u]]){
			mson[u]=to;
		}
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
		rep(j,dfn[to],dfn[to]+siz[to]-1){//利用子树dfs序连续性质优化递归常数 
			col[a[id[j]]]++;
			if(col[a[id[j]]]>=cmax){
				if(col[a[id[j]]]>cmax){
					cmax=col[a[id[j]]];
					cans=0;
				}
				cans+=a[id[j]];
			}
		}
	}
	col[a[u]]++;
	//cout<<u<<' '<<ans[u]<<' '<<cans<<' '<<col[a[u]]<<endl;
	if(col[a[u]]>=cmax){
		if(col[a[u]]>cmax){
			cmax=col[a[u]];
			cans=0;
		}
		cans+=a[u];
	}
	//cout<<u<<' '<<ans[u]<<' '<<cans<<endl;
	ans[u]=cans;
	if(!kp){ 
		rep(j,dfn[u],dfn[u]+siz[u]-1){
			col[a[id[j]]]--;
		}
		cans=0;
		cmax=0;
	}
	
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int x,y,v,k;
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
	rep(i,1,n){
		cout<<ans[i]<<' ';
	}
}
