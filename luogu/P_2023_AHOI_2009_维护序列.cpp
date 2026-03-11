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
int n,m,p;
int a[N];
struct seg{
    int sum,atag,mtag;
}tr[N<<2];
inline void up(int t){
    tr[t].sum=(tr[ls].sum+tr[rs].sum)%p;
}
inline void down(int t,int l,int r)
{
    int mid=l+r>>1,at=tr[t].atag,mt=tr[t].mtag;
    tr[ls].sum=((mid-l+1)*at%p+tr[ls].sum*mt)%p;
    tr[rs].sum=((r-mid)*at%p+tr[rs].sum*mt)%p;
    tr[ls].atag=(tr[ls].atag*mt%p+at)%p;
    tr[rs].atag=(tr[rs].atag*mt%p+at)%p;
    tr[ls].mtag=tr[ls].mtag*mt%p;
    tr[rs].mtag=tr[rs].mtag*mt%p;
    tr[t].atag=0,tr[t].mtag=1;
}
inline void build(int t,int l,int r){
    tr[t].atag=0,tr[t].mtag=1;
    if(l==r){
        tr[t].sum=a[l];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void mdsega(int t,int l,int r,int ql,int qr,int v){
    if(ql<=l&&r<=qr){
        tr[t].sum=(tr[t].sum+v*(r-l+1))%p;
        tr[t].atag=(tr[t].atag+v)%p;
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid) mdsega(ls,l,mid,ql,qr,v);
    if(qr>mid) mdsega(rs,mid+1,r,ql,qr,v);
    up(t);
}
inline void mdsegm(int t,int l,int r,int ql,int qr,int v){
    if(ql<=l&&r<=qr){
        tr[t].sum=(tr[t].sum*v)%p;
        tr[t].atag=(tr[t].atag*v)%p;
        tr[t].mtag=(tr[t].mtag*v)%p;
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid) mdsegm(ls,l,mid,ql,qr,v);
    if(qr>mid) mdsegm(rs,mid+1,r,ql,qr,v);
    up(t);
}
inline int qseg(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].sum;
    }
    int mid=l+r>>1,sum=0;
    down(t,l,r);
    if(ql<=mid) sum=qseg(ls,l,mid,ql,qr);
    if(qr>mid) sum=(sum+qseg(rs,mid+1,r,ql,qr))%p;
    up(t);
    return sum;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>p;
    rep(i,1,n){
        cin>>a[i];
    }
    build(1,1,n);
    cin>>m;
    int op=0;
    while(m--){
        cin>>op;
        if(op==1){
            cin>>l>>r>>v;
            mdsegm(1,1,n,l,r,v);
        }
        else if(op==2){
            cin>>l>>r>>v;
            mdsega(1,1,n,l,r,v);
        }
        else {
            cin>>l>>r;
            cout<<qseg(1,1,n,l,r)<<endl;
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
