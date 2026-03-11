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
const int INF=LLONG_MAX;
int n,m,num=1,tot,bg,ed,nn,mincost,maxcost;
int head[N],dis[N],b[N],now[N];
struct edge{
	int next,to,cap,v;
}e[M<<1];
inline void eddn(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
	e[++num]=(edge){head[y],x,0,-v},head[y]=num;
}
queue<int > q;
inline int bfs(){
	fill(dis+1,dis+nn+1,INF);
	q.push(bg);
	dis[bg]=0;
	now[bg]=head[bg];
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
	return dis[ed]!=INF;
}
inline int bfs2(){
	fill(dis+1,dis+nn+1,-INF);//跑最长边考虑残量网络上的反向负边，不能赋值-1
	q.push(bg);
	dis[bg]=0;
	now[bg]=head[bg];
	while(!q.empty()){
		int u=q.front();
		q.pop();
		b[u]=0;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&dis[u]+e[i].v>dis[to]){
				dis[to]=dis[u]+e[i].v;
				now[to]=head[to];
				if(!b[to]){
					b[to]=1;
					q.push(to);
				}
			}
		}
	}
	return dis[ed]!=-INF;
}
inline int dfs(int u,int sum){
	if(u==ed) return sum;
	b[u]=1;
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(!b[to]&&e[i].cap&&dis[to]==dis[u]+e[i].v){
			int x=dfs(to,min(e[i].cap,sum));
			if(!x) dis[to]=INF ; 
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
inline int dfs2(int u,int sum){
	if(u==ed) return sum;
	b[u]=1;
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(!b[to]&&e[i].cap&&dis[to]==dis[u]+e[i].v){
			int x=dfs2(to,min(e[i].cap,sum));
			if(!x) dis[to]=-INF; 
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
			maxcost+=x*e[i].v;
		}
	}
	b[u]=0;
	return res;
}
inline void solve()
{
    int x,y,v,k,t;
    cin>>n;
    bg=0,ed=2*n+1,nn=ed;
    rep(i,1,n){
        eddn(bg,i,1,0);
        rep(j,1,n){
            cin>>x;
            eddn(i,n+j,1,x);
        }
        eddn(i+n,ed,1,0);
    }
    int maxflow=0;
    while(bfs()){
        maxflow+=dfs(bg,INF);
    }
    cout<<mincost<<endl;
    
    for(int i=2;i<=num;i+=2){
        e[i].cap+=e[i^1].cap;
        e[i^1].cap=0;
    }
    while(bfs2()){
        maxflow+=dfs2(bg,INF);
    }
    cout<<maxcost<<endl;
}
signed main()
{
    solve();
}
