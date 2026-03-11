//线段树合并+并查集，很好的一道板子练习；

#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m;
int a[N],id[N];
struct dyseg{
    struct seg{
        int ls,rs,v;
    };
    vector<seg> tr;
    int rt[N];
    inline void stt(){
        tr.push_back((seg){});
    }
    inline int segdd(int t){
        return t?t:(tr.push_back((seg){}),tr.size()-1);
    }
    inline void up(int t){
        tr[t].v=tr[tr[t].ls].v+tr[tr[t].rs].v;
    }
    inline void modify(int t,int l,int r,int q){
        if(l==r){
            tr[t].v=1;
            return ;
        }
        int mid=l+r>>1;
        if(q<=mid) modify(tr[t].ls=segdd(tr[t].ls),l,mid,q);
        else modify(tr[t].rs=segdd(tr[t].rs),mid+1,r,q);
        up(t);
    }
    inline int qsegk(int t,int l,int r,int k){
        if(!t) return 0;
        if(k>tr[t].v) return -1;
        if(l==r){
            return id[l];
        }
        int mid=l+r>>1,v=tr[tr[t].ls].v;
        if(k<=v) return qsegk(tr[t].ls,l,mid,k);
        return qsegk(tr[t].rs,mid+1,r,k-v);
    }
    inline int merge(int ta,int tb){
        if(!ta||!tb) return ta|tb;
        tr[ta].v+=tr[tb].v;
        tr[ta].ls=merge(tr[ta].ls,tr[tb].ls);
        tr[ta].rs=merge(tr[ta].rs,tr[tb].rs);
        return ta;
    }
}w;
struct dsu{
    int fa[N],siz[N];
    inline void init(){
        rep(i,1,n) fa[i]=i,siz[i]=1;
    }
    inline int find(int x){
        return x==fa[x]?x:fa[x]=find(fa[x]);
    }
    inline void connect(int xx,int yy){
        int x=find(xx),y=find(yy);
        if(siz[x]<siz[y]) swap(x,y);
        fa[y]=x;
        w.merge(w.rt[x],w.rt[y]);
    }
}C;
inline void init(){
    C.init();
    w.stt();
    rep(i,1,n){
        w.modify(w.rt[i]=w.segdd(w.rt[i]),1,1e5,a[i]);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
        id[a[i]]=i;
    }
    init();
    while(m--){
        cin>>x>>y;
        C.connect(x,y);
    }
    cin>>m;
    char c;
    while(m--){
        cin>>c;
        if(c=='Q'){
            cin>>x>>k;
            cout<<w.qsegk(w.rt[C.find(x)],1,1e5,k)<<endl;
        }
        else{
            cin>>x>>y;
            C.connect(x,y);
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
