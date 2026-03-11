//最大权闭合子图
//原图上的边容量为无限，可以保证割出来的图闭合
//源点向正权点连边，负权点向汇点连边，边权为点权绝对值
//与源点相连为所选点
//子图权值和=所有正权点和-择的负权点-没选的正权点
//选择的负权点+没选的正权点=所建图的割
//最小割对应最大权闭合子图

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
const int N=4e6+5;
const int INF=LLONG_MAX;
int n,m,num=1,bg,ed;
int head[N],dis[N],now[N];
struct edge{
    int next,to,cap;
}e[N];
inline void eddn(int x,int y,int c){
    e[++num]=(edge){head[x],y,c},head[x]=num;
    e[++num]=(edge){head[y],x,0},head[y]=num;
}
inline int bfs()
{
    fill(dis,dis+ed+1,0);
    queue<int >q;
    q.push(bg);
    now[bg]=head[bg];
    dis[bg]=1;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(int i=head[u];i;i=e[i].next){
            int to=e[i].to;
            if(e[i].cap&&!dis[to]){
                dis[to]=dis[u]+1;
                now[to]=head[to];
                q.push(to);
                if(to==ed) return 1;
            }
        }
    }
    CF;
    return dis[ed];
}
inline int dfs(int u,int sum){
    if(u==ed) return sum;
    int res=0;
    for(int i=now[u];i;i=e[i].next){
        now[u]=i;
        int to=e[i].to;
        if(e[i].cap&&dis[to]==dis[u]+1){
            int x=dfs(to,min(sum,e[i].cap));
            if(!x) dis[to]=0;
            e[i].cap-=x;
            e[i^1].cap+=x;
            sum-=x;
            res+=x;
            if(!sum) break;
        }
    }
    return res;
}
inline int dinic()
{
    int maxflow=0;
    while(bfs()){
        maxflow+=dfs(bg,INF);
    }
    return maxflow;
}
inline void solve(){
    cin>>n>>m;
    int x,y,ans=0;
    bg=0,ed=n+1;
    rep(i,1,n){
        cin>>x;
        if(x>=0) eddn(0,i,x),ans+=x;
        else eddn(i,n+1,-x);
    }
    rep(i,1,m){
        cin>>x>>y;
        eddn(x,y,INF);
    }
    cout<<ans-dinic()<<endl;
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
