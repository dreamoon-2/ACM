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
const int N=2e5+5;
const int INF=LLONG_MAX; 
int n,m;
int a[N],pa[N];
struct seg{
    int mx,tag;
}tr[N<<2];
inline void up(int t){
    tr[t].mx=max(tr[ls].mx,tr[rs].mx);
}
inline void down(int t){
    int tg=tr[t].tag;
    tr[ls].mx+=tg,tr[rs].mx+=tg;
    tr[ls].tag+=tg,tr[rs].tag+=tg;
    tr[t].tag=0;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].mx=a[l]-pa[l-1];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void mdseg(int t,int l,int r,int ql,int qr,int v){
    if(ql>qr) return ; 
    if(ql<=l&&r<=qr){
        tr[t].mx+=v;
        tr[t].tag+=v;
        return ;
    }
    int mid=l+r>>1;
    down(t);
    if(ql<=mid) mdseg(ls,l,mid,ql,qr,v);
    if(qr>mid) mdseg(rs,mid+1,r,ql,qr,v);
    up(t);
    return ;
}
int pdq=0;//加一个已经找的话就跳出的特判，否则全0样例会导致每个点都被查,单次查询复杂度退化到n
inline int qseg(int t,int l,int r){
    if(tr[t].mx<0||pdq==1) return -1;
    if(l==r){
        if(tr[t].mx==0) return pdq=1,l;
        return -1;
    }
    int v=-1,mid=l+r>>1;
    down(t);
    return max(qseg(ls,l,mid),qseg(rs,mid+1,r));
}

inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
        pa[i]=pa[i-1]+a[i];
    }
    build(1,1,n);
    while(m--){
        cin>>t>>v;
        mdseg(1,1,n,t,t,v-a[t]);
        mdseg(1,1,n,t+1,n,a[t]-v);
        a[t]=v;
        pdq=0;
        cout<<qseg(1,1,n)<<endl;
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
