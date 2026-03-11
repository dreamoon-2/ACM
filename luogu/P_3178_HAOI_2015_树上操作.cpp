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
int n,m,rt;
int a[N];
int head[N],num,tot;
int dep[N],fa[N],siz[N],mson[N],rnk[N],id[N],top[N];
struct seg{
    int sum,tag;
}tr[N<<1];
inline void down(int t,int l,int r){
    int mid=l+r>>1;
    tr[ls].sum+=tr[t].tag*(mid-l+1);
    tr[rs].sum+=tr[t].tag*(r-mid);
    tr[ls].tag+=tr[t].tag;
    tr[rs].tag+=tr[t].tag;
    tr[t].tag=0;
}
inline void up(int t,int l,int r){
    tr[t].sum=tr[ls].sum+tr[rs].sum;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].sum=a[rnk[l]];
        tr[t].tag=0;
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t,l,r);
}
inline void update(int t,int l,int r,int ql,int qr,int v){
    if(ql<=l&&r<=qr){
        tr[t].sum+=v*(r-l+1);
        tr[t].tag+=v;
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid)
    update(ls,l,mid,ql,qr,v);
    if(mid<qr)
    update(rs,mid+1,r,ql,qr,v);
    up(t,l,r);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].sum;
    }
    int mid=l+r>>1;
    int sum=0;
    down(t,l,r);
    if(ql<=mid)
    sum+=query(ls,l,mid,ql,qr);
    if(mid<qr)
    sum+=query(rs,mid+1,r,ql,qr);
    up(t,l,r);
    return sum;
}
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void dfs1(int u,int f){
    int x=0;
    siz[u]=1;
    dep[u]=dep[f]+1;
    fa[u]=f;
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
    top[u]=t;
    rnk[++tot]=u;
    id[u]=tot;
    if(!mson[u]) return ;
    dfs2(mson[u],t);
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        dfs2(to,to);
    }
}
inline void updchild(int u,int v){
    //cout<<'a'<<id[u]<<' '<<id[u]+siz[u]-1<<' '<<v<<endl;
    update(1,1,n,id[u],id[u]+siz[u]-1,v);
}
inline int qpath(int x,int y){
    int sum=0;
    while(top[x]!=top[y]){
        if(dep[top[y]]>dep[top[x]]) swap(x,y);
        sum+=query(1,1,n,id[top[x]],id[x]);
        //cout<<x<<' '<<top[x]<<' '<<sum<<endl;
        x=fa[top[x]];
    }
    if(dep[y]>dep[x]) swap(x,y);
    return sum+query(1,1,n,id[y],id[x]);
}
inline void init(){
    dfs1(rt,rt);
    dfs2(rt,rt);
    build(1,1,n);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    rt=1;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y),edd(y,x);
    }
    init();
    rep(i,1,m){
        cin>>t;
        if(t==1){
            cin>>x>>v;
            update(1,1,n,id[x],id[x],v);
        }
        else if(t==2){
            cin>>x>>v;
            updchild(x,v);
        }
        else{
            cin>>x;
            cout<<qpath(x,1)<<endl;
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
