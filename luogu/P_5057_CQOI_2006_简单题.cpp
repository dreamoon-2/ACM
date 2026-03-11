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
    int v,tag;
}tr[N<<2];
inline void down(int t)
{
    tr[ls].v=!tr[ls].v;
    tr[rs].v=!tr[rs].v;
    tr[ls].tag=!tr[ls].tag;
    tr[rs].tag=!tr[rs].tag;
    tr[t].tag=0;
}
inline void mdseg(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        tr[t].v=!tr[t].v;
        tr[t].tag=!tr[t].tag;
        return ;
    }
    int mid=l+r>>1;
    if(tr[t].tag) down(t);
    if(ql<=mid) mdseg(ls,l,mid,ql,qr);
    if(qr>mid) mdseg(rs,mid+1,r,ql,qr);
}
inline int qseg(int t,int l,int r,int q){
    if(l==r){
        return tr[t].v;
    }
    int mid=l+r>>1;
    if(tr[t].tag) down(t);
    if(q<=mid) return qseg(ls,l,mid,q);
    if(q>mid) return qseg(rs,mid+1,r,q);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    cin>>m;
    int op=0;
    while(m--){
        cin>>op;
        if(op==1){
            cin>>l>>r;
            mdseg(1,1,n,l,r);
        }
        else {
            cin>>l;
            cout<<qseg(1,1,n,l)<<endl;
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