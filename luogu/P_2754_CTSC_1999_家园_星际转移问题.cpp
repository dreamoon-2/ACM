//并查集检查地球和月亮能否到达
//按时间建边跑残量网络
//点向下一时刻自己连INF边，终点向上一时刻自己连INF边，虚拟原点向时刻0的地球连初始人数边，时刻0的终点统计最后能到达的人数
//飞船的运输顺序就是两个点对应前后时刻连边
#include<bits/stdc++.h>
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
const int N=1e6+5;
const int INF=INT_MAX;
int n,m,bg,ed,num=1,k,nn;
int dis[N],head[N],b[N],now[N],f[N];
struct edge{
    int next,to,cap;
}e[N];
inline void eddn(int x,int y,int c){
    e[++num]=(edge){head[x],y,c},head[x]=num;
    e[++num]=(edge){head[y],x,0},head[y]=num;
}
inline int bfs(){
    fill(dis,dis+nn+1,0);
    queue<int > q;
    dis[bg]=1;
    q.push(bg);
    now[bg]=head[bg];
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(int i=head[u];i;i=e[i].next){
            int to=e[i].to;
            if(e[i].cap&&!dis[to]){
                q.push(to);
                dis[to]=dis[u]+1;
                now[to]=head[to];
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
            int x=dfs(to,min(e[i].cap,sum));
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
struct node{
    int h,r;
    int s[16];
}a[N];
inline void init(){
    rep(i,1,n+2) f[i]=i;
}
inline int find(int x){
    return f[x]==x?x:find(f[x]);
}
inline void connect(int x,int y){
    int X=find(x),Y=find(y);
    if(X!=Y) f[X]=Y;
}
inline void solve(){
    cin>>n>>m>>k;
    int x,y;
    init();
    rep(i,1,m){
        cin>>a[i].h>>a[i].r;
        rep(j,1,a[i].r){
            cin>>a[i].s[j];
            a[i].s[j]++;
            if(!a[i].s[j]) a[i].s[j]=n+2; 
            if(j>1) connect(a[i].s[j-1],a[i].s[j]);
            //cout<<i<<' '<<j<<' '<<a[i].s[j]<<endl;
        }
        a[i].s[0]=1;
    }
    if(find(1)!=find(n+2)){
        cout<<0<<endl;
        return ;
    }
    bg=0,ed=n+2;
    eddn(0,1,k);
    int t=0,maxflow=0;
    while(++t){
        rep(i,1,n+1){
            eddn(i+(t-1)*(n+2),i+t*(n+2),INF);
        }
        eddn(n+2+t*(n+2),n+2+(t-1)*(n+2),INF);
        rep(i,1,m){
            x=a[i].s[0];
            y=x%a[i].r+1;
            eddn(a[i].s[x]+(t-1)*(n+2),a[i].s[y]+t*(n+2),a[i].h);
            a[i].s[0]=y;
        }
        nn=(t+1)*(n+2);
        while(bfs())
        maxflow+=dfs(bg,INF);
        if(maxflow==k){
            cout<<t<<endl;
            return ;
        }
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    while(T--){
        solve();
    }
}
