//边权转点权的树剖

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
int a[N],dis[N],head[N];
int fa[N],dep[N],mson[N],siz[N],top[N],rnk[N],id[N];
struct edge{
    int next,to,v;
}e[N<<1];
inline void eddb(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
    e[++num]=(edge){head[y],x,v},head[y]=num;
}
struct seg{
    int mx,tag,laz;
}tr[N<<1];
inline void up(int t){
    tr[t].mx=max(tr[ls].mx,tr[rs].mx);
}
inline void down(int t){
    if(tr[t].tag>=0){
        tr[ls].tag=tr[rs].tag=tr[ls].mx=tr[rs].mx=tr[t].tag;
        tr[ls].laz=tr[rs].laz=0;
        tr[t].tag=-1;
    }
    tr[ls].mx+=tr[t].laz;
    tr[rs].mx+=tr[t].laz;
    tr[ls].laz+=tr[t].laz;
    tr[rs].laz+=tr[t].laz;
    tr[t].laz=0;
}
inline void build(int t,int l,int r){
    tr[t].tag=-1;//初始化标记每层都要做
    if(l==r){
        //cout<<l<<' '<<rnk[l]<<' '<<a[rnk[l]]<<endl;
        tr[t].mx=a[rnk[l]];//别忘了rnk
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void modify(int t,int l,int r,int ql,int qr,int v,int op){
    if(ql<=l&&r<=qr){
        if(!op){
            tr[t].mx=v;
            tr[t].laz=0;
            tr[t].tag=v;
        }
        else{
            tr[t].mx+=v;
            tr[t].laz+=v;
        }
        return ;
    }
    int mid=l+r>>1;
    down(t);
    if(ql<=mid)
    modify(ls,l,mid,ql,qr,v,op);
    if(qr>mid)
    modify(rs,mid+1,r,ql,qr,v,op);
    up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].mx;
    }
    int mid=l+r>>1,mx=0;
    down(t);
    if(ql<=mid)
    mx=query(ls,l,mid,ql,qr);
    if(qr>mid)
    mx=max(mx,query(rs,mid+1,r,ql,qr));
    up(t);
    return mx;
}
inline void hld1(int u,int f){
    siz[u]=1;
    int x=0;
    fa[u]=f;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dep[to]=dep[u]+1;
        a[to]=e[i].v;
        hld1(to,u);
        siz[u]+=siz[to];
        if(siz[to]>siz[x]) x=to;
    }
    mson[u]=x;
}
inline void hld2(int u,int t){
    top[u]=t;
    rnk[++tot]=u;
    id[u]=tot;
    if(!mson[u]) return ;
    hld2(mson[u],t);
    vep(i,u){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        hld2(to,to);
    }
}
inline void mdpath(int x,int y,int v,int op){
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        modify(1,1,n,id[top[y]],id[y],v,op);
        y=fa[top[y]];
    }
    if(dep[x]==dep[y]) return ;
    if(dep[x]>dep[y]) swap(x,y);
    modify(1,1,n,id[x]+1,id[y],v,op);
}
inline int qpath(int x,int y){
    int mx=0;
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        //cout<<y<<' '<<id[top[y]]<<"id"<<id[y]<<endl;
        mx=max(mx,query(1,1,n,id[top[y]],id[y]));
        y=fa[top[y]];
        //cout<<x<<' '<<y<<' '<<mx<<endl;
    }
    if(dep[x]==dep[y]) return mx;
    if(dep[x]>dep[y]) swap(x,y);
    return max(mx,query(1,1,n,id[x]+1,id[y]));
}
inline void init(){
    hld1(1,1);
    hld2(1,1);
    build(1,1,n);
}
PII edg[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y>>v;
        eddb(x,y,v);
        edg[i]=PII(x,y);
    }
    init();
    string s;
    while(1){
        cin>>s;
        if(s=="Stop") break;
        if(s=="Change"){
            cin>>k>>v;
            mdpath(edg[k].fi,edg[k].se,v,0);
        }
        else if(s=="Cover"){
            cin>>x>>y>>v;
            mdpath(x,y,v,0);
        }
        else if(s=="Add"){
            cin>>x>>y>>v;
            mdpath(x,y,v,1);
        }
        else if(s=="Max"){
            cin>>x>>y;
            cout<<qpath(x,y)<<endl;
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
