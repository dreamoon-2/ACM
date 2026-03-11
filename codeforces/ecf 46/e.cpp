#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int > 
#define fi first
#define se second
using namespace std;
const int N=6e5+5;
const int M=6e5+5;
int n,m,num,tot;
int low[N],dfn[N],head[N],a[N],tp[N],dis[N],f[N];
stack<int > st; 
struct edge{
	int to,next;
}e[M<<1];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
inline void tarjan(int u,int in){
	low[u]=dfn[u]=++tot;
	st.push(u);
//	cout<<u<<' '<<endl;
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(!dfn[to]){
			tarjan(to,i);
			low[u]=min(low[u],low[to]);
		}
		else if((i^1)!=in){
			low[u]=min(low[u],dfn[to]);
		}
	}
	if(low[u]==dfn[u]){
		while(!st.empty()){
			int x=st.top();
			st.pop();
			tp[x]=u;
			if(x==u) break;
		}
	}
}
inline void dfs(int u,int fa){
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(to==fa) continue;
		dis[to]=dis[u]+1;
		dfs(to,u);
	}
}
inline int find(int x){
	return x==f[x]?x:f[x]=find(f[x]);
}
vector<PII > edg(M);
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int x,y,k,v;
	cin>>n>>m;
	num=1;
	rep(i,1,m){
		cin>>x>>y;
		edg[i]=PII(x,y);
		edd(x,y);
		edd(y,x);
	}
	rep(i,1,n){
		if(!dfn[i]) tarjan(i,0);
	}
	/*rep(i,1,n){
		cout<<tp[i]<<' ';
	}
	cout<<endl;*/
	fill(head,head+n+1,0);
	num=1;
	rep(i,1,n) f[i]=i;
	for(int i=1;i<=m;i++){
		x=tp[edg[i].fi],y=tp[edg[i].se];//x和y不能直接取find值，否则接边时会错误接成代表元。 
		if(find(x)!=find(y)){
			f[x]=y;
			edd(x,y);
			edd(y,x);
			//cout<<x<<' '<<y<<endl;
		}
	}
	dfs(x,x);
	int L=0,R=0;
	rep(i,1,n){
		if(dis[tp[i]]>=dis[L]) L=tp[i];
	}
	dis[L]=0;
	dfs(L,L);
	rep(i,1,n){
		if(dis[tp[i]]>=dis[R]) R=tp[i];
	}
	cout<<dis[R]<<endl;
}