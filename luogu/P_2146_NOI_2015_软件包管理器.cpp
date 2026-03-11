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
int dep[N],siz[N],top[N],fa[N],mson[N],id[N],rnk[N];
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
struct seg{
    int v,tag;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v+tr[rs].v;
}
inline void down(int t,int l,int r){
    int mid=l+r>>1;
    if(tr[t].tag==1){
        tr[ls].v=mid-l+1;
        tr[rs].v=r-mid;
    }
    else if(tr[t].tag==2){
        tr[ls].v=tr[rs].v=0;
    }
    tr[ls].tag=tr[rs].tag=tr[t].tag;
    tr[t].tag=0;
}
inline void build(int t,int l,int r){
    if(l==r){
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline int modify(int t,int l,int r,int ql,int qr,int op){
    if(ql<=l&&r<=qr){
        if(op){
            int x=r-l+1-tr[t].v;
            tr[t].tag=1;
            tr[t].v=r-l+1;
            return x;
        }
        else{
            int x=tr[t].v;
            tr[t].tag=2;
            tr[t].v=0;
            return x;
        }
    }
    int mid=l+r>>1,v=0;
    if(tr[t].tag) down(t,l,r);
    if(ql<=mid) v+=modify(ls,l,mid,ql,qr,op);
    if(qr>mid) v+=modify(rs,mid+1,r,ql,qr,op);
    up(t);
    return v;
}
inline int mdpath(int x,int y,int op){
    int v=0;
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        v+=modify(1,1,n,id[top[y]],id[y],op);
        y=fa[top[y]]; 
    }
    if(dep[x]>dep[y]) swap(x,y);
    return v+modify(1,1,n,id[x],id[y],op);
}
inline void init(){
    hld1(1,1);
    hld2(1,1);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,2,n){
        cin>>x;
        eddb(x+1,i);
    }
    init();
    cin>>m;
    string s;
    while(m--){
        cin>>s;
        if(s=="install"){
            cin>>x;
            cout<<mdpath(1,x+1,1)<<endl;
        }
        else{
            cin>>x;
            cout<<modify(1,1,n,id[x+1],id[x+1]+siz[x+1]-1,0)<<endl;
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
