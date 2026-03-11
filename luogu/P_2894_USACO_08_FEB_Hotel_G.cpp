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
int n,m;
int a[N];
struct seg{
    int ll,rr,mx,tag;
}tr[N<<2];
inline void up(int t,int l,int r){
    int mid=l+r>>1;
    if(mid-l+1==tr[ls].mx) tr[t].ll=tr[ls].mx+tr[rs].ll;
    else tr[t].ll=tr[ls].ll;
    if(r-mid==tr[rs].mx) tr[t].rr=tr[rs].mx+tr[ls].rr;
    else tr[t].rr=tr[rs].rr;
    tr[t].mx=max(tr[ls].mx,max(tr[rs].mx,tr[ls].rr+tr[rs].ll));
}
inline void down(int t,int l,int r){
    int mid=l+r>>1;
    if(l==r) return ;
    if(tr[t].tag==1){
        tr[ls].ll=tr[ls].rr=tr[ls].mx=0;
        tr[rs].ll=tr[rs].rr=tr[rs].mx=0;
        tr[ls].tag=tr[rs].tag=1;
    }
    else if(tr[t].tag==2){
        tr[ls].ll=tr[ls].rr=tr[ls].mx=mid-l+1;
        tr[rs].ll=tr[rs].rr=tr[rs].mx=r-mid;
        tr[ls].tag=tr[rs].tag=2;
    }
    tr[t].tag=0;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t]=(seg){1,1,1,0};
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t,l,r);
}
inline void mdseg(int t,int l,int r,int ql,int qr,int op){
    if(ql<=l&&r<=qr){
        if(op==1) tr[t]=(seg){0,0,0,1};
        else tr[t]=(seg){r-l+1,r-l+1,r-l+1,2};
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid) mdseg(ls,l,mid,ql,qr,op);
    if(qr>mid) mdseg(rs,mid+1,r,ql,qr,op);
    up(t,l,r);
}
inline int qseg(int t,int l,int r,int k){
    if(k>tr[t].mx) return 0;
    if(l==r) return l;
    int mid=l+r>>1,v=tr[ls].mx;
    down(t,l,r);
    up(t,l,r);
    if(tr[ls].mx>=k) return qseg(ls,l,mid,k);
    if(tr[ls].rr+tr[rs].ll>=k) return mid-tr[ls].rr+1;
    return qseg(rs,mid+1,r,k);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    int op;
    build(1,1,n);
    while(m--){
        cin>>op;
        if(op==1){
            cin>>x;
            int t=qseg(1,1,n,x);
            cout<<t<<endl;
            if(t)
            mdseg(1,1,n,t,t+x-1,1);
        }
        else{
            cin>>l>>r;
            mdseg(1,1,n,l,l+r-1,2);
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
