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
int n,m,num=1,tot;
int a[N],head[N];
PII edg[N];
int dep[N],fa[N],top[N],id[N],rnk[N],siz[N],mson[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
struct seg{
    int mn,tag;
}tr[N<<2];
inline void up(int t){
    tr[t].mn=min(tr[ls].mn,tr[rs].mn);
}
inline void down(int t){
    tr[ls].mn=min(tr[t].tag,tr[ls].mn);
    tr[rs].mn=min(tr[rs].mn,tr[t].tag);
    tr[ls].tag=min(tr[ls].tag,tr[t].tag);
    tr[rs].tag=min(tr[rs].tag,tr[t].tag);
    tr[t].tag=1e9;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].mn=tr[t].tag=1e9;
        return ;
    }
    tr[t].tag=1e9;
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void modify(int t,int l,int r,int ql,int qr,int v){
    if(ql>qr) return ;
    //cout<<ql<<'m'<<qr<<'d'<<v<<endl;
    if(ql<=l&&r<=qr){
        tr[t].mn=min(tr[t].mn,v);
        tr[t].tag=min(tr[t].tag,v);
        return ;
    }
    down(t);
    int mid=l+r>>1;
    if(ql<=mid) modify(ls,l,mid,ql,qr,v);
    if(qr>mid) modify(rs,mid+1,r,ql,qr,v);
    up(t);
}
inline int query(int t,int l,int r,int q){
    if(l==r){
        return tr[t].mn;
    }
    int mid=l+r>>1,mn=1e9;
    down(t);
    if(q<=mid) mn=min(mn,query(ls,l,mid,q));
    else mn=min(mn,query(rs,mid+1,r,q));
    up(t);
    return mn;
}
//
inline void hld1(int u,int f){
    int x=0;
    fa[u]=f;
    siz[u]=1;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        edg[to]=PII(i/2,to);
        dep[to]=dep[u]+1;
        hld1(to,u);
        siz[u]+=siz[to];
        if(siz[to]>siz[x]) x=to;
    }
    mson[u]=x;
}
inline void hld2(int u,int t){
    top[u]=t;
    id[u]=++tot;
    rnk[tot]=u;
    if(!mson[u]) return ;
    hld2(mson[u],t);
    vep(i,u){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        hld2(to,to);
    }
}
inline void mdpath(int x,int y,int v){
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        //cout<<x<<" "<<y<<' '<<top[x]<<' '<<top[y]<<endl;
        //cout<<id[top[y]]<<'i'<<id[y]<<endl;
        modify(1,1,n,id[top[y]],id[y],v);
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    //cout<<x<<" "<<y<<' '<<top[x]<<' '<<top[y]<<endl;
    modify(1,1,n,id[x]+1,id[y],v);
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
        eddb(x,y);
    }
    init();
    while(m--){
        cin>>x>>y>>v;
        mdpath(x,y,v);
    }
    sort(edg+2,edg+n+1);
    rep(i,2,n){
        x=query(1,1,n,id[edg[i].se]);
        if(x==1e9) x=-1;
        cout<<x<<endl;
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
