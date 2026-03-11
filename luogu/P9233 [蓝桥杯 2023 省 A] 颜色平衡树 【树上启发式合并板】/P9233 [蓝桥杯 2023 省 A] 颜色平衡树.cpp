/*
树上找每种颜色数相同的子树数量。 
dfs先跑轻链再清空贡献，然后跑重链保留贡献，再跑轻链保留贡献 
根节点到任意节点的轻边数不超过logn，即每个点被搜到的次数不超过log，总复杂度nlogn 
*/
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
int num,n,m,tot;
int dfn[N],head[N],ans[N],mson[N],a[N],siz[N],id[N];
int col[N],cnum,cmax,ansn;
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
			if(!col[a[x]]){
				cnum++;
			}
			col[a[x]]++;
			if(col[a[x]]>cmax) cmax=col[a[x]];
		}
	}
	if(!col[a[u]]){
		cnum++;
	}
	col[a[u]]++;
	if(col[a[u]]>cmax) cmax=col[a[u]];
	if(cnum*cmax==siz[u]) ans[u]=1,ansn++;
	if(!kp){
		rep(j,dfn[u],dfn[u]+siz[u]-1){
			col[a[id[j]]]--;
		}
		cnum=cmax=0;
	}
}
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0);*/
	int x,y,k,v;
	cin>>n;
	rep(i,1,n){
		cin>>a[i]>>x;
		if(i==1) continue;
		edd(x,i);
		edd(i,x);
	}
	dfs(1,1);
	dfs1(1,1,1);
	cout<<ansn<<endl;
}
