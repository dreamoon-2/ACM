//线段树合并板子

//合并操作的时间复杂度取决于两棵线段树的交集
//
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
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m,num,tot;
int a[N],head[N];
int siz[N],fa[N],top[N],mson[N],dep[N];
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
    if(!mson[u]) return ;
    hld2(mson[u],t);
    vep(i,u){
        int to=e[i].to;
        if(to==mson[u]||to==fa[u]) continue;
        hld2(to,to);
    }
}
inline int lca(int x,int y){
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    return x;
}
struct seg{
    int sl,sr,mx,pmx;
};
int rt[N];
vector<seg> tr;
inline void up(int t){
    if(tr[tr[t].sl].mx||tr[tr[t].sr].mx){
        if(tr[tr[t].sl].mx>=tr[tr[t].sr].mx){
            tr[t].mx=tr[tr[t].sl].mx;
            tr[t].pmx=tr[tr[t].sl].pmx;
        }
        else{
            tr[t].mx=tr[tr[t].sr].mx;
            tr[t].pmx=tr[tr[t].sr].pmx;
        }
    }
    else tr[t].mx=tr[t].pmx=0;
}
inline void modify(int t,int l,int r,int q,int v){
    if(l==r){
        tr[t].mx+=v;
        tr[t].pmx=tr[t].mx?l:0;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) modify(segdd(tr[t].sl),l,mid,q,v);
    else modify(segdd(tr[t].sr),mid+1,r,q,v);
    up(t);
}
inline int merge(int ta,int tb,int l,int r){
    if(!ta||!tb) return ta?ta:tb;
    if(l==r){
        tr[ta].mx+=tr[tb].mx;
        tr[ta].pmx=tr[ta].mx?l:0;
        return ta;
    }
    int mid=l+r>>1;
    tr[ta].sl=merge(tr[ta].sl,tr[tb].sl,l,mid);
    tr[ta].sr=merge(tr[ta].sr,tr[tb].sr,mid+1,r);
    up(ta);
    return ta;
}
/*inline int query(int t,int l,int r,int ql,int qr){
    if(!t||qr<ql) return 0;
    if(ql<=l&&r<=qr){
        return tr[t].mx;
    }
    int mx=0,mid=l+r>>1;
    if(ql<=mid) mx=max(mx,query(tr[t].sl,l,mid,ql,qr));
    if(qr>mid) mx=max(mx,query(tr[t].sr,mid+1,r,ql,qr));
    return mx;
}*/
inline void init(){
    hld1(1,0);
    hld2(1,1);
    int vrt=0;
    segdd(vrt);
}
int ans[N];
inline void dfs(int u,int f){
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dfs(to,u);
        rt[u]=merge(segdd(rt[u]),segdd(rt[to]),1,1e5);
    }
    ans[u]=tr[segdd(rt[u])].pmx;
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
        k=lca(x,y);
        modify(segdd(rt[x]),1,1e5,v,1);
        modify(segdd(rt[y]),1,1e5,v,1);
        modify(segdd(rt[k]),1,1e5,v,-1);
        if(fa[k]) modify(segdd(rt[fa[k]]),1,1e5,v,-1);
    }
    dfs(1,0);
    rep(i,1,n) cout<<ans[i]<<endl;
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
