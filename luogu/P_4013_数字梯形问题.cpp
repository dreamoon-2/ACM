//依旧拆点限制经过次数跑MCMF，加边或改边调整限制次数
//注意起点与终点向源点和汇点连边时流量的限制，比如本题最后一层与汇点流量需>=2，否则2、3问会出问题。

#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX;
int n,m,num=1,tot,bg,ed,mincost;
int head[N],dis[N],b[N],now[N],a[N];
struct edge{
	int next,to,cap,v;
}e[N];
inline void eddn(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
    e[++num]=(edge){head[y],x,0,-v},head[y]=num;
}
inline int spfa(){ 
    queue<int > q;
	fill(dis,dis+ed+1,INF);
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
		}
	}
	b[u]=0;
	return res;
}
inline void solve(){
    cin>>m>>n;
    int t=0,x,y;
    bg=0,ed=(2*m+n-1)*n+2;
    rep(i,1,n){
        rep(j,1,m+i-1){
            cin>>x;
            a[t+j]=x;
            if(i==n){
                eddn(t+j<<1|1,ed,INF,0);//不能为1
            }//这一步要在i==1跳之前，小心n==1的情况
            if(i==1){
                eddn(bg,j<<1,1,0);
                eddn(j<<1,j<<1|1,1,-x);
                continue;
            }
            eddn(t+j<<1,t+j<<1|1,1,-x);
            if(j==1){
                eddn(t-(m+i-3)<<1|1,t+j<<1,1,0);
            }
            else if(j==m+i-1){
                eddn(t<<1|1,t+j<<1,1,0);
            }
            else{
                eddn(t+j-(m+i-1)<<1|1,t+j<<1,1,0);
                eddn(t+j-(m+i-2)<<1|1,t+j<<1,1,0);
            }
            
        }
        t+=m+i-1;
    }

    int maxflow=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    cout<<-mincost<<endl;
    mincost=0;
    for(int i=2;i<=num;i+=2){
        e[i].cap+=e[i^1].cap;
        e[i^1].cap=0;
    }
    rep(i,1,t){
        eddn(i<<1,i<<1|1,INF,-a[i]);
    }
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    cout<<-mincost<<endl;
    mincost=0;
    for(int i=2;i<=num;i+=2){
        int to=e[i].to;
        e[i].cap+=e[i^1].cap;
        e[i^1].cap=0;
        if(to<=m*2+1) continue;
        e[i].cap=INF;
    }
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    cout<<-mincost<<endl;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
