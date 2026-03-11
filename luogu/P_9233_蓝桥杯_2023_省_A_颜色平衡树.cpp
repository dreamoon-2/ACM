/*
树上启发式合并（dsu on tree），常用于解决树上离线问题

树上合并相当于跑一遍子树，再把子树的贡献给父亲
但是这样切换计算一个点的子树时需要重置贡献变量，且只有一个子树可以无损向上合并
我们将无损向上合并的操作交给重子树
此时我们可以先跑轻子树的答案，再跑重子树的答案并向上合并，然后再不处理直接O(n)跑所有轻子树贡献给当前根节点
那么对于一个点，他与根的路径上每有一个轻边就被计算一次（重边相当于无损合并），而一个节点与根的路径上轻边数不超过logn
综上可得dsu on tree的时间复杂度为O(nlogn)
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
