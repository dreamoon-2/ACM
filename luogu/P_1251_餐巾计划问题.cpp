//一天一点，然后拆点，一个处理收到的纸巾，一个处理脏纸巾
//一开始想的是用上下界网络流满足每天的指定纸巾量，但是每天结算的脏纸巾量固定，可以直接将收到的纸巾流向汇点，再从源点取等量纸巾给当天脏纸巾跑最大流即可
//由于脏纸巾可以留存，脏纸巾向下一天的脏纸巾连边即可，洗纸巾就是从对应几天前的那天的脏纸巾量连边。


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
inline void solve(){
    cin>>n;
    int x,k,y,v,p,d1,v1,d2,v2;
    bg=0,ed=n*2+2;
    rep(i,1,n){
        cin>>x;
        eddn(i<<1,ed,x,0);
        eddn(bg,i<<1|1,x,0);
    }
    cin>>p>>d1>>v1>>d2>>v2;
    rep(i,1,n){
        eddn(bg,i<<1,INF,p);
        eddn(i-1<<1|1,i<<1|1,INF,0);
        if(i>d1) eddn(i-d1<<1|1,i<<1,INF,v1);
        if(i>d2) eddn(i-d2<<1|1,i<<1,INF,v2);
    }
    int maxflow=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    //cout<<maxflow<<endl;
    cout<<mincost<<endl;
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
