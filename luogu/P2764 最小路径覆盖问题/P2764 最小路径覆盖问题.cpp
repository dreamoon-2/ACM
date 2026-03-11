//DAG最小路径覆盖问题
//拆点12，边转化为u1点向v2点连边，源点连1，2连汇点
//假设原来一点一个路径，那么匹配一次连一条边，最大二分匹配就是答案
//结果就是求n-maxflow

//当然这题也有邪修，对于限制经过次数的可以直接转上下界解决
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=300+5;
const int INF=LLONG_MAX;
int n,m,num=1,bg,ed,nn;
int head[N],dis[N],b[N],now[N];
struct edge{
	int next,to,cap;
}e[N*N*2];
inline void eddn(int x,int y,int c){
	e[++num]=(edge){head[x],y,c},head[x]=num;
	e[++num]=(edge){head[y],x,0},head[y]=num;
}
inline int bfs()
{
	queue<int > q;
	fill(dis,dis+nn+1,0);
	dis[bg]=1;
	now[bg]=head[bg];
	q.push(bg);
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&!dis[to]){
				now[to]=head[to];
				dis[to]=dis[u]+1;
				q.push(to);
				if(to==ed) return 1;
			}
		}
	}
	return 0;
}
inline int dfs(int u,int sum)
{
	if(u==ed) return sum;
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(e[i].cap&&dis[to]==dis[u]+1){
			int x=dfs(to,min(sum,e[i].cap));
			if(!x) dis[to]=0;
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
		}
	}
	return res;
}
inline int dinic()
{
	int x=0;
	while(bfs()){
		x+=dfs(bg,INF);
	}
	return x;
}
signed main(){
	int x,y;
	cin>>n>>m;
	bg=0,ed=n*2+1,nn=n*2+1;
	rep(i,1,n){
		eddn(0,i,1);
		eddn(n+i,ed,1);
	}
	rep(i,1,m){
		cin>>x>>y;
		eddn(x,y+n,1);
	}
	int ans=n-dinic();
	rep(i,n+1,n*2){
		int pd=0;
		for(int j=head[i];j;j=e[j].next){
			if(e[j].to==ed&&e[j].cap){
				pd=1;
				break;
			}
		} 
		if(pd){
			int u=i-n;
			while(u){
				cout<<u<<' ';
				for(int j=head[u];j;j=e[j].next){
					int to=e[j].to;
					if(to>0&&!e[j].cap){
						u=to-n;
						break;
					}
					u=0;
				}
			}
			cout<<endl;
		}
	}
	cout<<ans<<endl;
}
