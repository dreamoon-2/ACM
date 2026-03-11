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
int n,m,num,tot;
int a[N],head[N];
int fa[N],dep[N],id[N],rnk[N],siz[N],mson[N],top[N];
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
struct seg{
    int tg,mx;
}tr[N<<1];
inline void up(int t,int l,int r){
    tr[t].mx=max(tr[ls].mx,tr[rs].mx);
}
inline void down(int t,int l,int r){
    int mid=l+r>>1,tg=tr[t].tg;
    tr[ls].mx+=tg;
    tr[rs].mx+=tg;
    tr[ls].tg+=tg;
    tr[rs].tg+=tg;
    tr[t].tg=0;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].mx=a[l];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t,l,r);
}
inline void update(int t,int l,int r,int ql,int qr,int v){
    if(ql<=l&&r<=qr){
        tr[t].mx+=v;
        tr[t].tg+=v;
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid) update(ls,l,mid,ql,qr,v);
    if(mid<qr) update(rs,mid+1,r,ql,qr,v);
    up(t,l,r);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].mx;
    }
    int mid=l+r>>1,mx=0;
    down(t,l,r);
    if(ql<=mid) mx=query(ls,l,mid,ql,qr);
    if(mid<qr) mx=max(mx,query(rs,mid+1,r,ql,qr));
    up(t,l,r);
    return mx;
}
inline void hld1(int u,int f){
    int x=0;
    siz[u]=1;
    fa[u]=f;
    dep[u]=dep[f]+1;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        hld1(to,u);
        siz[u]+=siz[to];
        if(siz[to]>siz[x]) x=to;
    }
    mson[u]=x;
}
inline void hld2(int u,int t){
    id[u]=++tot;
    rnk[tot]=u;
    top[u]=t;
    if(!mson[u]) return ;
    hld2(mson[u],t);
    vep(i,u){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        hld2(to,to);
    }
}
inline void updpath(int x,int y){
    while(top[x]!=top[y]){
        if(dep[top[x]]<dep[top[y]]) swap(x,y);
        update(1,1,n,id[top[x]],id[x],1);
        x=fa[top[x]];
    }
    if(dep[x]<dep[y]) swap(x,y);
    update(1,1,n,id[y],id[x],1);
}
inline void init(){
    hld1(1,1);
    hld2(1,1);
    build(1,1,n);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y),edd(y,x);
    }
    init();
    rep(i,1,m){
        cin>>x>>y;
        updpath(x,y);
    }
    cout<<query(1,1,n,1,n)<<endl;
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
