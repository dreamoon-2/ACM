//多源多汇跑图，首次过边有权值加成
//连一条容量为一的费用边和一条无限容量的0费边跑MCMF就行，挺板的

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
int n,m,num=1,tot,bg,ed,mincost,P,Q;
int head[N],dis[N],b[N],now[N];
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
inline int tp(int x,int y){
    return (x-1)*Q+y;
}
inline void solve(){
    int A,B,x,y,l,r,k;
    cin>>A>>B;
    cin>>P>>Q;
    P++,Q++;
    bg=0,ed=P*Q+1;
    rep(i,1,P){
        rep(j,1,Q-1){
            cin>>x;
            eddn(tp(i,j),tp(i,j+1),1,-x);
            eddn(tp(i,j),tp(i,j+1),INF,0);
        }
    }
    rep(i,1,Q){
        rep(j,1,P-1){
            cin>>x;
            eddn(tp(j,i),tp(j+1,i),1,-x);
            eddn(tp(j,i),tp(j+1,i),INF,0);
        }
    }
    rep(i,1,A){
        cin>>k>>x>>y;
        eddn(bg,tp(x+1,y+1),k,0);
    }
    rep(j,1,B){
        cin>>k>>x>>y;
        eddn(tp(x+1,y+1),ed,k,0);
    }
    int maxflow=0;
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
