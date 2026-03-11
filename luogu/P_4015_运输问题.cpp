//MCMF板子
//最大费用把边转负就行
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=205+5;
const int INF=LLONG_MAX;
int n,m,num=1,tot,bg,ed,mincost,maxflow,maxcost;
int head[N],dis[N],b[N],now[N],a[N];
struct edge{
	int next,to,cap,v;
}e[N*N];
inline void eddn(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
    e[++num]=(edge){head[y],x,0,-v},head[y]=num;
}
inline int spfa(){ 
    queue<int > q;
	fill(dis+1,dis+ed+1,INF);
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
inline int dfs(int u,int sum){
	if(u==ed) return sum;
	b[u]=1; 
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(!b[to]&&e[i].cap&&dis[to]==dis[u]+e[i].v){
			int x=dfs(to,min(e[i].cap,sum));
			if(!x) dis[to]=INF; 
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
			mincost+=x*e[i].v;
            maxcost+=x*e[i].v;
		}
	}
	b[u]=0;
	return res;
}
inline void solve()
{
    cin>>m>>n;
    int sum=0,x;
    bg=0,ed=n+m+1;
    rep(i,1,m){
        cin>>x;
        eddn(bg,i,x,0);
    }
    rep(i,1,n){
        cin>>x;
        eddn(m+i,ed,x,0);
    }
    rep(i,1,m){
        rep(j,1,n){
            cin>>x;
            eddn(i,m+j,INF,x);
        }
    }
    int maxflow=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    cout<<mincost<<endl;
    for(int i=2;i<=num;i+=2){
        e[i].cap+=e[i+1].cap;
        e[i].v=-e[i].v;
        e[i+1].v=-e[i+1].v;
        e[i+1].cap=0;
    }
    maxcost=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    cout<<-maxcost<<endl;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
    solve();
}