//求边双等同于在无向图的dfs生成树上找强连通分量。 

#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i-n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=1e4+5;
const int M=1e4+5;
int n,m,num=1,tot;//含重边时边数从2开始记 
int head[N],b[N],dis[N],low[N],dfn[N],tp[N],in[N];
struct edge{
	int to,next;
}e[M];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
stack<int >st;
inline void tarjan(int u,int in){
	low[u]=dfn[u]=++tot;
	st.push(u);
	for(int i=head[u];i;i=e[i].next){
		int to=e[i].to;
		if(!dfn[to]){
			tarjan(to,i);
			low[u]=min(low[u],low[to]);
		}
		else if((i^1)!=in){//如果只是考虑to==fa会忽略重边，所以检测不能从原路线返回即可 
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
signed main()
{
	int x,y;
	cin>>n>>m;
	vector<PII > edg(m+1);
	rep(i,1,m){
		cin>>x>>y;
		edg[i]=PII(x,y);
		edd(x,y);
		edd(y,x);
	
	} 
	
	rep(i,1,n){
		if(!dfn[i]) tarjan(i,0);//第二空置0即可 
	}
	
	num=0;
	fill(head,head+n+1,0);
	rep(i,1,m){
		x=tp[edg[i].fi],y=tp[edg[i].se];
		if(x!=y){
			in[x]++;
			in[y]++;
		}
	}
	int ans=0;
	rep(i,1,n){
		if(in[i]==1) ans++;
	}
	cout<<(ans+1)/2;
}
