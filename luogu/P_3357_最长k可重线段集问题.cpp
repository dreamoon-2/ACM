//跟p3358最长k可重区间集双倍经验
//小心一下线段垂直时的连边情况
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
int n,m,num=1,tot,bg,ed,mincost,BG;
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
struct seg{
    int l,r,x,y,v;
    bool operator < (const seg &k) const {
        return l<k.l;
    }
}a[N];
inline void solve(){
    cin>>n>>m;
    int x,y,k,v;
    bg=0,BG=1,ed=n*2+2;
    eddn(bg,BG,m,0);
    rep(i,1,n){
        cin>>x>>y>>k>>v;
        if(k<x) swap(x,k),swap(y,v);
        a[i].l=x,a[i].r=k,a[i].v=sqrtl((x-k)*(x-k)+(y-v)*(y-v));
        a[i].x=y,a[i].y=v;
    }
    sort(a+1,a+n+1);
    rep(i,1,n){
        //cout<<a[i].fi<<' '<<a[i].se<<endl;
        eddn(BG,i*2,INF,0);
        eddn(i*2,i*2+1,1,-a[i].v);
        rep(j,i+1,n){
            if(a[i].r<a[j].l) eddn(i*2+1,j*2,INF,0);
            else if(a[i].r==a[j].l&&(a[i].l!=a[i].r||a[j].l!=a[j].r)){
                eddn(i*2+1,j*2,INF,0);
            }
        }
        eddn(i*2+1,ed,INF,0);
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
