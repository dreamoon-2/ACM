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
int n,m;
int a[N];
struct seg{
    int mx,sum;
}tr[N<<2];
inline void up(int t){
    tr[t].sum=tr[ls].sum+tr[rs].sum;
    tr[t].mx=max(tr[ls].mx,tr[rs].mx);
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].mx=tr[t].sum=a[l];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void mdsegp(int t,int l,int r,int ql,int qr,int p){
    if(tr[t].mx<p) return ;
    if(l==r){
        tr[t].sum%=p;
        tr[t].mx%=p;
        return ;
    }
    int mid=l+r>>1;
    if(ql<=mid) mdsegp(ls,l,mid,ql,qr,p); 
    if(qr>mid) mdsegp(rs,mid+1,r,ql,qr,p); 
    up(t);
}
inline void mdseg(int t,int l,int r,int q,int v){
    if(l==r){
        tr[t].mx=tr[t].sum=v;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) mdseg(ls,l,mid,q,v); 
    else if(q>mid) mdseg(rs,mid+1,r,q,v); 
    up(t);
}
inline int qseg(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].sum;
    }
    int mid=l+r>>1,sum=0;
    if(ql<=mid) sum+=qseg(ls,l,mid,ql,qr); 
    if(qr>mid) sum+=qseg(rs,mid+1,r,ql,qr); 
    return sum;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    build(1,1,n);
    int op;
    while(m--){
        cin>>op;
        if(op==1){
            cin>>l>>r;
            cout<<qseg(1,1,n,l,r)<<endl;
        }
        else if(op==2){
            cin>>l>>r>>x;
            mdsegp(1,1,n,l,r,x);
        }
        else{
            cin>>t>>x;
            mdseg(1,1,n,t,x);
        }
        //cout<<m<<' '<<tr[1].sum<<' '<<tr[1].mx<<endl;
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
