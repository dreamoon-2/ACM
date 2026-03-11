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
#define pb push_back
#define CF cout.flush();
using namespace std;
const int N=1e5+5;
const int INF=LLONG_MAX; 
int n,m,num;
int a[N],head[N],ans[N];
struct dyseg{
    struct seg{
        int l,r,v;
    };
    int rt[N];
    vector<seg > tr;
    inline int segdd(int t){
        return t?t:(tr.pb((seg){}),tr.size()-1);
    }
    inline void stt(){
        int vrt=0;
        vrt=segdd(vrt);
    }
    inline void up(int t){
        tr[t].v=tr[tr[t].l].v+tr[tr[t].r].v;        
    }
    inline void mdseg(int t,int l,int r,int q){
        if(l==r){
            tr[t].v++;
            return ;
        }
        int mid=l+r>>1;
        if(q<=mid) mdseg(tr[t].l=segdd(tr[t].l),l,mid,q);
        else mdseg(tr[t].r=segdd(tr[t].r),mid+1,r,q);
        up(t);
    }
    inline int qseg(int t,int l,int r,int ql,int qr){
        if(!t||qr<ql) return 0;
        if(ql<=l&&r<=qr){
            return tr[t].v;
        }
        int mid=l+r>>1,v=0;
        if(ql<=mid) v+=qseg(tr[t].l,l,mid,ql,qr);
        if(qr>mid) v+=qseg(tr[t].r,mid+1,r,ql,qr);
        return v;
    }
    inline int merge(int ta,int tb){
        if(!ta||!tb) return ta|tb;
        tr[ta].v+=tr[tb].v;
        tr[ta].l=merge(tr[ta].l,tr[tb].l);
        tr[ta].r=merge(tr[ta].r,tr[tb].r);
        return ta;
    }
}w;
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
inline void dfs(int u,int f){
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dfs(to,u);
        w.merge(w.rt[u],w.rt[to]);
    }
    ans[u]=w.qseg(w.rt[u],1,1e9,a[u]+1,1e9);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    w.stt();
    rep(i,1,n){
        cin>>a[i];
        w.mdseg(w.rt[i]=w.segdd(w.rt[i]),1,1e9,a[i]);
    }
    rep(i,2,n){
        cin>>x;
        eddb(i,x);
    }
    dfs(1,1);
    rep(i,1,n){
        cout<<ans[i]<<endl;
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
