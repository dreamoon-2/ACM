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
int id[N],rnk[N],siz[N];
struct seg{
    int v,tag;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v|tr[rs].v;
}
inline void down(int t){
    if(tr[t].tag){
        tr[ls].v=tr[rs].v=tr[t].tag;
        tr[ls].tag=tr[rs].tag=tr[t].tag;
        tr[t].tag=0;
    }
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].v=1ll<<a[rnk[l]];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void modify(int t,int l,int r,int ql,int qr,int v){
    if(ql<=l&&r<=qr){
        tr[t].v=tr[t].tag=v;
        return ;
    }
    int mid=l+r>>1;
    down(t);
    if(ql<=mid)
    modify(ls,l,mid,ql,qr,v);
    if(qr>mid)
    modify(rs,mid+1,r,ql,qr,v);
    up(t);
}
inline int qseg(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].v;
    }
    down(t);
    int mid=l+r>>1,v=0;
    if(ql<=mid) v=qseg(ls,l,mid,ql,qr);
    if(qr>mid) v|=qseg(rs,mid+1,r,ql,qr);
    return v;
}
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
inline void dfs(int u,int f){
    id[u]=++tot;
    rnk[tot]=u;
    siz[u]=1;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dfs(to,u);
        siz[u]+=siz[to];
    }
}
inline void init(){
    dfs(1,1);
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
    int op;
    while(m--){
        cin>>op;
        if(op==1){
            cin>>x>>v;
            modify(1,1,n,id[x],id[x]+siz[x]-1,1ll<<v);
        }
        else {
            cin>>x;
            v=qseg(1,1,n,id[x],id[x]+siz[x]-1);
            cout<<__builtin_popcountll(v)<<endl;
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
