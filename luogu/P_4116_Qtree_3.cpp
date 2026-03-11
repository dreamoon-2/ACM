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
int dep[N],siz[N],fa[N],mson[N],id[N],rnk[N],top[N];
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
    tr[t].v=min(tr[ls].v,tr[rs].v);
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].v=1e9;
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
} 
inline void modify(int t,int l,int r,int q){
    if(l==r){
        tr[t].v=(tr[t].v==l)?1e9:l;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) modify(ls,l,mid,q);
    else modify(rs,mid+1,r,q);
    up(t);
} 
inline int qseg(int t,int l,int r,int ql,int qr){
    if(ql>r||l>qr) return 1e9;
    if(ql<=l&&r<=qr){
        return tr[t].v;
    }
    int mid=l+r>>1;
    return min(qseg(ls,l,mid,ql,qr),qseg(rs,mid+1,r,ql,qr));
}
inline void hld1(int u,int f){
    fa[u]=f;
    siz[u]=1;
    int x=0;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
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
inline int qpath(int x,int y){
    int v=1e9;
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        v=min(v,qseg(1,1,n,id[top[y]],id[y]));
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    v=min(v,qseg(1,1,n,id[x],id[y]));
    if(v==1e9) return -1;
    return rnk[v];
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
    int op=0;
    while(m--){
        //cout<<tr[1].v<<'a'<<endl;
        cin>>op;
        if(op){
            cin>>x;
            cout<<qpath(1,x)<<endl;
        }
        else{
            cin>>x;
            modify(1,1,n,id[x]);
            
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
