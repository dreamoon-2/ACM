#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e3+5;
const int M=5e4+5;
int n,m,num,tot,beg,ed,mincost,maxflow;
int head[N],dis[N],b[N],now[N];
struct edge{
	int to,next,cap,v;
}e[M<<1];
inline void edd(int x,int y,int c,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].cap=c;
	e[num].v=v;
	head[x]=num;
}
queue<int > q;
inline int bfs(){//spfa建最短路图 
	fill(dis+1,dis+ed+1,1e18);
	q.push(beg);
	dis[beg]=0;
	now[beg]=head[beg];
	while(!q.empty()){
		int u=q.front();
		q.pop();
		b[u]=0;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&dis[u]+e[i].v<dis[to]){
				dis[to]=dis[u]+e[i].v;
				now[to]=head[to];
				if(!b[to]){
					b[to]=1;
					q.push(to);
				}
			}
		}
	}
	return dis[ed]!=1e8;
}
inline int dfs(int u,int sum){
	if(u==ed) return sum;
	b[u]=1; //标记防止e[i].v为0时死递归爆栈MLE
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(!b[to]&&e[i].cap&&dis[to]==dis[u]+e[i].v){
			int x=dfs(to,min(e[i].cap,sum));
			if(!x) dis[to]=1e18; 
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
			mincost+=x*e[i].v;
		}
	}
	b[u]=0;
	return res;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int x,y,c,v;
	cin>>n>>m>>beg>>ed;
	num++;
	rep(i,1,m){
		cin>>x>>y>>c>>v;
		edd(x,y,c,v);
		edd(y,x,0,-v); 
	}
	int t=0;
	while(bfs()){
		maxflow+=dfs(beg,1e18);
		
	}
	cout<<maxflow<<' '<<mincost<<endl;
}
