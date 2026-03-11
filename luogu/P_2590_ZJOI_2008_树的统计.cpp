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
int n,m;
int num,head[N],dis[N],a[N],tot;
int fa[N],siz[N],top[N],rnk[N],id[N],mson[N],dep[N];
struct seg{
    int sum,mx;
}tr[N<<2];
inline void up(int t,int l,int r){
    int mid=l+r>>1;
    tr[t].sum=tr[ls].sum+tr[rs].sum;
    tr[t].mx=max(tr[ls].mx,tr[rs].mx);
}
inline void down(int t,int l,int r){
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].sum=tr[t].mx=a[rnk[l]];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t,l,r);
}
inline void update(int t,int l,int r,int q,int v){
    if(l==r){
        tr[t].sum=tr[t].mx=v;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) update(ls,l,mid,q,v);
    if(q>mid) update(rs,mid+1,r,q,v);
    up(t,l,r);
}
inline seg query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t];
    }
    int mid=l+r>>1;
    int sum=0,mx=-INF;
    seg segx;
    if(ql<=mid) segx=query(ls,l,mid,ql,qr),sum=segx.sum,mx=segx.mx;
    if(qr>mid) segx=query(rs,mid+1,r,ql,qr),sum+=segx.sum,mx=max(segx.mx,mx);
    return (seg){sum,mx};
}
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void dfs1(int u,int f){
    int x=0;
    fa[u]=f;
    siz[u]=1;
    dep[u]=dep[f]+1;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==f) continue;
        dfs1(to,u);
        siz[u]+=siz[to];
        if(siz[to]>siz[x]) x=to;
    }
    mson[u]=x;
}
inline void dfs2(int u,int t){
    rnk[++tot]=u;
    id[u]=tot;
    top[u]=t;
    if(!mson[u]) return ;
    dfs2(mson[u],t);
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        dfs2(to,to);
    }
}
inline seg qpath(int x,int y){
    int mx=-INF,sum=0;
    seg segx;
    while(top[x]!=top[y]){
        if(dep[top[y]]>dep[top[x]]) swap(x,y);
        segx=query(1,1,n,id[top[x]],id[x]);
        mx=max(mx,segx.mx);
        sum+=segx.sum;
        x=fa[top[x]];
    }
    if(dep[y]>dep[x]) swap(x,y);
    segx=query(1,1,n,id[y],id[x]);
    return (seg){sum+segx.sum,max(mx,segx.mx)};
}
inline void init(){
    dfs1(1,1);
    dfs2(1,1);
    build(1,1,n);
}
inline void solve(){
    cin>>n;
    int q,x,y,k,v,t,u;
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y),edd(y,x);
    }
    rep(i,1,n){
        cin>>a[i];
    }
    init();
    cin>>q;
    string s;
    while(q--){
        cin>>s;
        if(s=="CHANGE"){
            cin>>u>>v;
            update(1,1,n,id[u],v);
        }
        else if(s=="QMAX"){
            cin>>x>>y;
            cout<<qpath(x,y).mx<<endl;
        }
        else{
            cin>>x>>y;
            cout<<qpath(x,y).sum<<endl;
        }
    }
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
