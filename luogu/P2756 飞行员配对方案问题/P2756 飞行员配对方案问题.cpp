#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=200+5;
const int INF=LLONG_MAX;
int n,m,num,bg,ed,nn;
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
	num=1;
	bg=0,ed=n+m+1,nn=n+m+1;
	rep(i,1,n) eddn(0,i,1);
	rep(i,n+1,m) eddn(i,ed,1);
	while(1){
		cin>>x>>y;
		if(x==-1&&y==-1) break;
		eddn(x,y,1);
	}
	cout<<dinic()<<endl;
	rep(i,1,n){
		for(int j=head[i];j;j=e[j].next){
			if(!e[j].cap&&e[j].to>0&&e[j].to<ed){
				cout<<i<<' '<<e[j].to<<endl;
			}
		}
	}
}
