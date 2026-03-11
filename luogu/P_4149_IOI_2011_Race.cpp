//tmd这题点编号包括0，frt前rt不能置0


#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=2e5+5;
int n,m,num,tot,rt,ans;
int a[N],head[N];
int siz[N],mxp[N],vis[N];
int dis[1000005];
struct edge{
    int next,to,v;
}e[N<<1];
inline void edd(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
}
inline void frt(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        frt(to,u,total);
        siz[u]+=siz[to];
        mxp[u]=max(mxp[u],siz[to]);
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(rt==-1||mxp[u]<mxp[rt]) rt=u;
}
inline void opdis(int u,int f,int d,int t,int op){
    if(d>m) return ;//注意是d>m就得跑，不然后面m-d会炸（虽然不知道为什么洛谷给的是wa）
    if(!op) dis[d]=dis[d]?min(dis[d],t):t;
    else if(op==1&&dis[m-d]) ans=ans?min(ans,t+dis[m-d]):(t+dis[m-d]);
    else if(op==2) dis[d]=0;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        opdis(to,u,d+e[i].v,t+1,op);
    }
}
inline void calc(int u){
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        opdis(to,u,e[i].v,1,1);
        opdis(to,u,e[i].v,1,0);
    }
    if(dis[m]) ans=ans?min(ans,dis[m]):dis[m];
    opdis(u,u,0,0,2);
}
inline void dvdtr(int u){
    vis[u]=1;
    calc(u);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        rt=-1;
        frt(to,to,siz[to]);
        dvdtr(rt);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n-1){
        cin>>x>>y>>v;
        edd(x,y,v),edd(y,x,v);
    }
    rt=-1;
    frt(1,1,n);
    dvdtr(rt);
    if(!ans) cout<<-1<<endl;
    else cout<<ans<<endl;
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
