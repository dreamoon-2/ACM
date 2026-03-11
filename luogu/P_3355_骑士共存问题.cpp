//二分图最大独立集
//由于特殊的行走方式可以认为每次坐标和奇偶变换，转化为二分图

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
int n,m,num=1,bg,ed;
int head[N],dis[N],now[N];
int b[205][205];
int ta[9]={2,2,1,1,-1,-1,-2,-2};
int tb[9]={1,-1,2,-2,2,-2,1,-1};
struct edge{
    int next,to,cap;
}e[N<<2];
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
    int ans=n*n-m,x,y;
    bg=0,ed=n*n+1;
    rep(i,1,m){
        cin>>x>>y;
        b[x][y]=2;
    }
    rep(i,1,n){
        rep(j,1,n){
            if(((i+j)&1)&&!b[i][j]){
                eddn(bg,(i-1)*n+j,1);
                rep(l,0,7){
                    x=i+ta[l],y=j+tb[l];
                    if(x<1||y<1||x>n||y>n||b[x][y]==2){
                        continue;
                    }
                    eddn((i-1)*n+j,(x-1)*n+y,INF);
                }
            }
            else eddn((i-1)*n+j,ed,1);
        }
    }
    int mincut=dinic();
    cout<<ans-mincut<<endl;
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
