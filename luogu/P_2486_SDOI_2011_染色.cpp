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
int dep[N],fa[N],id[N],rnk[N],mson[N],siz[N],top[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
inline void hld1(int u,int f){
    int x=0;
    siz[u]=1;
    fa[u]=f;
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
    id[u]=++tot;
    rnk[tot]=u;
    top[u]=t;
    if(!mson[u]) return ;
    hld2(mson[u],t);
    vep(i,u){
        int to=e[i].to;
        if(to==mson[u]||to==fa[u]) continue;
        hld2(to,to);
    }
}
struct seg{
    int v,l,r,tag;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v+tr[rs].v;
    if(tr[ls].r==tr[rs].l) tr[t].v--;
    tr[t].l=tr[ls].l;
    tr[t].r=tr[rs].r;
}
inline void down(int t){
    tr[ls].v=tr[rs].v=1;
    tr[ls].l=tr[ls].r=tr[rs].l=tr[rs].r=tr[ls].tag=tr[rs].tag=tr[t].tag;
    tr[t].tag=0;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].v=1;
        tr[t].l=tr[t].r=a[rnk[l]];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void modify(int t,int l,int r,int ql,int qr,int c){
    if(ql<=l&&r<=qr){
        tr[t].v=1;
        tr[t].l=tr[t].r=tr[t].tag=c;
        return ;
    }
    int mid=l+r>>1;
    if(tr[t].tag) down(t);
    if(ql<=mid) modify(ls,l,mid,ql,qr,c);
    if(qr>mid) modify(rs,mid+1,r,ql,qr,c);
    up(t);
}
inline seg query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t];
    }
    int mid=l+r>>1;
    if(tr[t].tag) down(t);
    up(t);
    if(ql<=mid&&qr<=mid) return query(ls,l,mid,ql,qr);
    else if(qr>mid&&ql>mid) return query(rs,mid+1,r,ql,qr);
    else if(ql<=mid&&qr>mid){
        seg x,y;
        x=query(ls,l,mid,ql,qr);
        y=query(rs,mid+1,r,ql,qr);
        if(x.r==y.l) return (seg){x.v+y.v-1,x.l,y.r,0};
        else return (seg){x.v+y.v,x.l,y.r,0};
    }
}
inline void mdpath(int x,int y,int c){
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        modify(1,1,n,id[top[y]],id[y],c);
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    modify(1,1,n,id[x],id[y],c);
}
inline int qpath(int x,int y){
    seg xx,xseg,yseg;
    xx=xseg=yseg=(seg){};
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]){
            xx=query(1,1,n,id[top[x]],id[x]);
            if(xseg.l==xx.r) xseg.v--;
            xseg=(seg){xseg.v+xx.v,xx.l,xseg.r,0};
            x=fa[top[x]];
        }
        else{
            xx=query(1,1,n,id[top[y]],id[y]);
            if(yseg.l==xx.r) yseg.v--;
            yseg=(seg){yseg.v+xx.v,xx.l,yseg.r,0};
            y=fa[top[y]];
        }
    }
    if(dep[x]<dep[y]){
        xx=query(1,1,n,id[x],id[y]);
        if(xseg.l==xx.l) xseg.v--;
        if(yseg.l==xx.r) yseg.v--;
    }
    else{
        xx=query(1,1,n,id[y],id[x]);
        if(yseg.l==xx.l) yseg.v--;
        if(xseg.l==xx.r) xseg.v--;
    }
    return xx.v+xseg.v+yseg.v;
}
inline void init()
{
    hld1(1,1);
    hld2(1,1);
    build(1,1,n);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x,y);
    }
    init();
    char c;
    while(m--){
        cin>>c;
        if(c=='Q'){
            cin>>x>>y;
            cout<<qpath(x,y)<<endl;
        }
        else{
            cin>>x>>y>>v;
            mdpath(x,y,v);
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
