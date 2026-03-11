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
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m,cent,num,tot;
int b[N],head[N],ans[N];
int mxp[N],siz[N],vis[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
struct seg{
    int v;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v+tr[rs].v;
}
inline void modify(int t,int l,int r,int q,int op){
    if(l==r){
        if(op) tr[t].v++;
        else tr[t].v--;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) modify(ls,l,mid,q,op);
    else modify(rs,mid+1,r,q,op);
    up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].v;
    }
    int mid=l+r>>1,sum=0;
    if(ql<=mid) sum=query(ls,l,mid,ql,qr);
    if(qr>mid) sum+=query(rs,mid+1,r,ql,qr);
    return sum;
}
inline void fcent(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        fcent(to,u,total);
        siz[u]+=siz[to];
        mxp[u]=max(mxp[u],siz[to]);
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(!cent||mxp[u]<mxp[cent]) cent=u;
}
inline void mddis(int u,int f,int d,int op){
    if(b[u]) modify(1,0,n-1,d,op);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        mddis(to,u,d+1,op);
    }
}
inline void calcch(int u,int f,int d){
    if(d>m) return ;
    ans[u]+=query(1,0,n-1,0,m-d);
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        calcch(to,u,d+1);
    }
}
inline void calc(int u){
    mddis(u,u,0,1);
    ans[u]+=query(1,0,n-1,0,m);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        mddis(to,u,1,0);
        calcch(to,u,1);
        mddis(to,u,1,1);
    }
    mddis(u,u,0,0);
}
inline void dvdcent(int u){
    vis[u]=1;
    calc(u);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        cent=0;
        fcent(to,to,siz[to]);
        dvdcent(cent);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>k>>m;
    rep(i,1,k){
        cin>>x;
        b[x]=1;
    }
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x,y);
    }
    fcent(1,1,n);
    dvdcent(cent);
    int sum=0;
    rep(i,1,n){
        if(ans[i]==k) sum++;
        //cout<<ans[i]<<' ';
    }
    //cout<<endl;
    cout<<sum<<endl;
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
