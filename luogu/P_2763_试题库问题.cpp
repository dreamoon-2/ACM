//由题意可知给出n条路径，求DAG对应的最大覆盖
//转化为最小路径覆盖类问题
//每次增加一个点跑最小路径，第一次大于n的前一个方案就是答案
//路径记录可以扫每一个点的出边，满流即路径，记to[u]即可
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX;
int n,m,num=1,bg,ed,nn;
int head[N],dis[N],b[N],now[N],to[N],d[N],pd[N];
struct edge{
	int next,to,cap;
}e[N<<1];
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
inline void solve()
{
    cin>>m>>n;
    bg=0,ed=n+m+1;
    int x,y,v,t=0;
    rep(i,1,m){
        cin>>x;
        eddn(bg,i,x);
        t+=x;
    }
    rep(i,1,n){
        int r;
        cin>>r;
        rep(j,1,r){
            cin>>x;
            eddn(x,i+m,1);
        }
        eddn(m+i,ed,1);
    }
    int maxflow=0;
    while(bfs()){
        maxflow+=dfs(bg,INF);
    }
    if(maxflow<t){
        cout<<"No Solution!"<<endl;
        return ;
    }
    rep(i,1,m){
        cout<<i<<": ";
        for(int j=head[i];j;j=e[j].next){
            int to=e[j].to;
            if(to&&!e[j].cap){
                cout<<to-m<<' ';
            }
        }
        cout<<endl;
    }
}
signed main(){
	solve();
}
