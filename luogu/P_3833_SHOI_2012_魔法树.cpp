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
const int N=1e5+5;
const int INF=LLONG_MAX; 
int n,m,num,tot;
int a[N],head[N];
int mson[N],top[N],id[N],rnk[N],fa[N],siz[N],dep[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
inline void hld1(int u,int f){
    fa[u]=f;
    int x=0;
    siz[u]=1;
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
        if(to==mson[u]||to==fa[u]) continue;
        hld2(to,to);
    } 
}
//seg
struct seg{
    int v,laz;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v+tr[rs].v;
}
inline void down(int t,int l,int r){
    int mid=l+r>>1;
    tr[ls].v+=(mid-l+1)*tr[t].laz;
    tr[rs].v+=(r-mid)*tr[t].laz;
    tr[ls].laz+=tr[t].laz;
    tr[rs].laz+=tr[t].laz;
    tr[t].laz=0;
}
inline void modify(int t,int l,int r,int ql,int qr,int v){
    if(ql<=l&&r<=qr){
        tr[t].v+=v*(r-l+1);
        tr[t].laz+=v;
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid) modify(ls,l,mid,ql,qr,v);
    if(qr>mid) modify(rs,mid+1,r,ql,qr,v);
    up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].v;
    }
    int mid=l+r>>1,v=0;
    down(t,l,r);
    if(ql<=mid) v+=query(ls,l,mid,ql,qr);
    if(qr>mid) v+=query(rs,mid+1,r,ql,qr); 
    up(t);
    return v;
}
inline void mdpath(int x,int y,int v){
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        modify(1,1,n,id[top[y]],id[y],v);
        y=fa[top[y]];
    }
    if(dep[y]<dep[x]) swap(x,y);
    modify(1,1,n,id[x],id[y],v);
}
inline int qchild(int u){
    return query(1,1,n,id[u],id[u]+siz[u]-1);
}
inline void init(){
    hld1(1,1);
    hld2(1,1);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x+1,y+1);
    }
    init();
    cin>>m;
    char c;
    while(m--){
        cin>>c;
        if(c=='A'){
            cin>>x>>y>>v;
            mdpath(x+1,y+1,v);
        }
        else{
            cin>>x;
            cout<<qchild(x+1)<<endl;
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
