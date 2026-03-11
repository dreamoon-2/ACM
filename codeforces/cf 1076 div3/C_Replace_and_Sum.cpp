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
int n,m;
int a[N],b[N];
/*struct seg{
    int sum;
}tr[N<<1];
inline void up(int t,int l,int r){
    tr[t].sum=tr[ls].sum+tr[rs].sum;
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].sum=a[l];
        return ;
    }
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t,l,r);
}
inline void update(int t,int l,int r,int p,int v){
    if(l==r){
        tr[t].sum+=v;
        return ;
    }
    int mid=l+r>>1;
    if(p<=mid) update(ls,l,mid,p,v);
    if(p>mid) update(rs,mid+1,r,p,v);
    up(t,l,r);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t].sum;
    }
    int sum=0,mid=l+r>>1;
    if(ql<=mid){
        sum+=query(ls,l,mid,ql,qr);
    }
    if(mid>qr){
        sum+=query(rs,mid+1,r,ql,qr);
    }
    return sum;
}*/
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n){
        cin>>b[i];
    }
    dep(i,n,1){
        a[i]=max(a[i],b[i]);
        a[i]=max(a[i],a[i+1]);
    }
    rep(i,1,n){
        b[i]=b[i-1]+a[i];
    }
    rep(i,1,m){
        cin>>l>>r;
        cout<<b[r]-b[l-1]<<' ';
    }
    cout<<endl;
    fill(a,a+n+1,0);
    fill(b,b+n+1,0);

}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
