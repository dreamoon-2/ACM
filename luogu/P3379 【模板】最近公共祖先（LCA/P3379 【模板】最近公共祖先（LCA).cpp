#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
#define int long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)

using namespace std;
const int N=5e5+5;
const int M=5e5+5;
int n,m,num,head[N],a[N],root,tot,mod;
int fa[N],mson[N],id[N],dfn[N],siz[N],top[N],dep[N];
//
struct egde{
	int to,next;
}e[N<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}

inline void dfs1(int u,int t){
	int sizx=0;
	fa[u]=t;
	dep[u]=dep[t]+1;
	siz[u]=1;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa[u]) continue;
		dfs1(to,u);
		siz[u]+=siz[to];
		if(siz[to]>sizx){
			mson[u]=to;
			sizx=siz[to];
		}
	}
	
}
inline void dfs2(int u,int t){
	int to;
	top[u]=t;
	id[u]=++tot;
	dfn[tot]=u;
	if(!mson[u]) return ;
	dfs2(mson[u],t);
	for(int i=head[u];i;i=e[i].next){
		to=e[i].to;
		if(to==mson[u]||to==fa[u]) continue;
		dfs2(to,to);
	}
}
//
inline int lca(int x,int y){
	int fx=top[x],fy=top[y];
	while(fx!=fy){
		if(dep[fy]>dep[fx]) swap(fx,fy),swap(x,y);
		x=fa[fx];
		fx=top[x];
	}
	return dep[x]>dep[y]?y:x;
} 
//
inline void coco(){
	dfs1(root,root);
	dfs2(root,root);
} 
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m>>root;
	int y,v,x,op;
	rep(i,1,n-1){
		cin>>x>>y;
		edd(x,y);
		edd(y,x);
	}
	coco();
	rep(i,1,m){
		cin>>x>>y;
		cout<<lca(x,y)<<endl;
	}
	return 0;
}

