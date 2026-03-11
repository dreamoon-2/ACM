#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=200+5;
const int M=5e3+5;
int num,n,m,beg,ed;
int head[M<<1],now[N],dis[N];
struct edge{
	int to,next,cap;
}e[M<<1];
inline void eddn(int x,int y,int c){
	e[++num]=(edge){head[x],y,c},head[x]=num;
	e[++num]=(edge){head[y],x,0},head[y]=num;
}

inline int bfs(){ //bfs建分层图 
	fill(dis,dis+ed+1,0);
	queue<int > q;
	dis[beg]=1;
	q.push(beg);
	now[beg]=head[beg];
	while(!q.empty()){
		
		int u=q.front();
	//	cout<<u<<edl;
		q.pop();
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&!dis[to]){
				q.push(to);
				dis[to]=dis[u]+1;
				now[to]=head[to];
				if(to==ed) return 1;
			}
		}
	}
	return dis[ed];
}
inline int dfs(int u,int sum){//sum是当前流 
	if(u==ed) return sum;
	int res=0;//当前节点可以增广出的流 
	for(int i=now[u];i;i=e[i].next){
		now[u]=i;//当前弧优化 
		int to=e[i].to;
		if(e[i].cap&&dis[to]==dis[u]+1){
			int x=dfs(to,min(sum,e[i].cap));
			if(!x) dis[to]=0;// 
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
			if(!sum) break;//没流用了就撤 
		}
	}
	return res;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int x,y,v,ans=0;
	cin>>n>>m>>beg>>ed;
	num++;
	rep(i,1,m){
		cin>>x>>y>>v;
		eddn(x,y,v);
	}
	int t=0;
	while(bfs()){
		ans+=dfs(beg,1e18);
	}
	cout<<ans<<endl;
}
