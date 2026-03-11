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
int n,m,mod,root;
int num,head[N],dis[N],a[N],tot;
int rnk[N],id[N],fa[N],mson[N],siz[N],dep[N],top[N];
struct seg{
    int sum,tag;
}tr[N<<2];
inline void up(int t,int l,int r){
    tr[t].sum=(tr[ls].sum+tr[rs].sum)%mod;
}
inline void down(int t,int l,int r){
    int mid=l+r>>1;
    tr[ls].sum=(tr[ls].sum+(mid-l+1)*tr[t].tag)%mod;
    tr[rs].sum=(tr[rs].sum+(r-mid)*tr[t].tag)%mod;
    tr[ls].tag=(tr[ls].tag+tr[t].tag)%mod;
    tr[rs].tag=(tr[rs].tag+tr[t].tag)%mod;
    tr[t].tag=0;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].sum=a[rnk[l]]%mod;
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t,l,r);
}
inline void update(int t,int l,int r,int ql,int qr,int x){
    if(ql<=l&&r<=qr){
        tr[t].sum=(tr[t].sum+(r-l+1)*x)%mod;
        tr[t].tag=(tr[t].tag+x)%mod;
        return ;
    }
    down(t,l,r);
    int mid=l+r>>1;
    if(ql<=mid) update(ls,l,mid,ql,qr,x);
    if(mid<qr) update(rs,mid+1,r,ql,qr,x);
    up(t,l,r);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].sum;
    }
    down(t,l,r);
    int mid=l+r>>1,v=0;
    if(ql<=mid) v=(v+query(ls,l,mid,ql,qr))%mod;
    if(mid<qr) v=(v+query(rs,mid+1,r,ql,qr))%mod;
    up(t,l,r);
    return v;
}
struct edge{
    int next,to,v;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void dfs1(int u,int f){
    int x=0;
    fa[u]=f;
    dep[u]=dep[f]+1;
    siz[u]=1;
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
    id[u]=++tot;
    rnk[tot]=u;
    top[u]=t;
    if(!mson[u]) return ;
    dfs2(mson[u],t);
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        dfs2(to,to);
    }
}
inline void updpath(int x,int y,int v){
    while(top[x]!=top[y]){
        if(dep[top[y]]>dep[top[x]]) swap(x,y);
        update(1,1,n,id[top[x]],id[x],v);
        x=fa[top[x]];
    }
    if(dep[y]>dep[x]) swap(x,y);
    update(1,1,n,id[y],id[x],v);
}
inline int qpath(int x,int y){
    int s=0;
    while(top[x]!=top[y]){
        if(dep[top[y]]>dep[top[x]]) swap(x,y);
        s=(s+query(1,1,n,id[top[x]],id[x]))%mod;
        x=fa[top[x]];
    }
    if(dep[y]>dep[x]) swap(x,y);
    s=(s+query(1,1,n,id[y],id[x]))%mod;
    return s;
}
inline void updchild(int t,int v){
    update(1,1,n,id[t],id[t]+siz[t]-1,v);
}
inline int qchild(int t){
    return query(1,1,n,id[t],id[t]+siz[t]-1);
}
inline void init(){
    dfs1(root,root);
    dfs2(root,root);
    build(1,1,n);
}
inline void solve(){
    cin>>n>>m>>root>>mod;
    rep(i,1,n) cin>>a[i];
    int x,y,t,v,k;
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y),edd(y,x);
    }
    init();
    rep(i,1,m){
        cin>>t;
        if(t==1){
            cin>>x>>y>>v;
            updpath(x,y,v);
        }
        else if(t==2){
            cin>>x>>y;
            cout<<qpath(x,y)%mod<<endl;
        }
        else if(t==3){
            cin>>x>>v;
            updchild(x,v);
        }
        else{
            cin>>x;
            cout<<qchild(x)%mod<<endl;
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
