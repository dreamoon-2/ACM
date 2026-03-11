//好吧这题其实利用差分写更方便，最后查询1~k的差分区间和就行（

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
    int v,laz,tag;
}tr[N<<2];
inline void down(int t,int l,int r){
    int laz=tr[t].laz,tag=tr[t].tag,mid=l+r>>1;
    tr[ls].v+=laz;
    tr[rs].v+=laz+(mid-l+1)*tag;
    tr[ls].laz+=laz;
    tr[rs].laz+=laz+(mid-l+1)*tag;
    tr[ls].tag+=tr[t].tag,tr[rs].tag+=tr[t].tag;
    tr[t].laz=0,tr[t].tag=0;
}
inline void mdseg(int t,int l,int r,int ql,int qr,int v,int k){
    if(ql<=l&&r<=qr){
        tr[t].v+=v+(l-ql)*k;
        tr[t].laz+=v+(l-ql)*k;
        tr[t].tag+=k;
        return ;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(ql<=mid) mdseg(ls,l,mid,ql,qr,v,k);
    if(qr>mid) mdseg(rs,mid+1,r,ql,qr,v,k);
}
inline int qseg(int t,int l,int r,int q){
    if(l==r){
        return tr[t].v;
    }
    int mid=l+r>>1;
    down(t,l,r);
    if(q<=mid) return qseg(ls,l,mid,q);
    if(q>mid) return qseg(rs,mid+1,r,q);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>x;
        mdseg(1,1,n,i,i,x,0);
    }
    while(m--){
        int op;
        cin>>op;
        if(op==1){
            cin>>l>>r>>v>>k;
            mdseg(1,1,n,l,r,v,k);
        }
        else{
            cin>>k;
            cout<<qseg(1,1,n,k)<<endl;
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
