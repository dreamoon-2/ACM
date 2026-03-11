//第一问LIS板子，二分找最长序列尾数f[i]更新
//记录每个位置作为结尾的序列最长值b[i]
//b[i]=1源点，b[i]=n汇点
//f[i]+1==f[j]且j>i且a[j]>a[i]，i向j连边
//拆点限制每个点最多经过一次，第三问首尾取消限制
//特判序列最长为1的情况
//本质为建分层图跑最大流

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
int n,m,num=1,tot,bg,ed;
int head[N],dis[N],b[N],a[N],f[N],now[N];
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
    cin>>n;
    bg=0,ed=2*n+2;
    rep(i,1,n){
        cin>>a[i];
        if(!f[0]){
            f[++f[0]]=a[i];
            b[1]=1;
            continue;
        }
        int t=upper_bound(f+1,f+f[0]+1,a[i])-f;
        if(t==f[0]+1) f[++f[0]]=a[i];
        else f[t]=a[i];
        b[i]=t;
    }
    rep(i,1,n){
        if(b[i]==1) eddn(bg,i*2,INF);
        if(b[i]==f[0]) eddn(i*2+1,ed,INF);
        eddn(2*i,2*i+1,1);
        rep(j,i+1,n){
            if(a[j]>=a[i]&&b[j]==b[i]+1){//不能只判断层数，记得判断值大小
                eddn(i*2+1,j*2,1);
            }
        }
    }
    cout<<f[0]<<endl;
    if(f[0]==1){//为1时第三问首尾位置会无限流，特判
        cout<<n<<endl<<n<<endl;
        return ;
    }
    int x=dinic();
    cout<<x<<endl;
    eddn(2*1,2*1+1,INF);
    eddn(2*n,2*n+1,INF);
    cout<<x+dinic()<<endl;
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
