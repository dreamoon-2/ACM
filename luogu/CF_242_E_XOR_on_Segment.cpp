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
struct segment{
    struct seg{
        int v,tag;
    }tr[N<<2];
    inline void up(int t){
        tr[t].v=tr[ls].v+tr[rs].v;
    }
    inline void down(int t,int l,int r){
        int mid=l+r>>1;
        tr[ls].v=(mid-l+1-tr[ls].v);
        tr[rs].v=(r-mid-tr[rs].v);
        tr[ls].tag=!tr[ls].tag;
        tr[rs].tag=!tr[rs].tag;
        tr[t].tag=0;
    }
    inline void mdseg(int t,int l,int r,int ql,int qr){
        int mid=l+r>>1;
        if(ql<=l&&r<=qr){
            tr[t].v=r-l+1-tr[t].v;
            tr[t].tag=!tr[t].tag;
            return ;
        }
        if(tr[t].tag) down(t,l,r);
        if(ql<=mid) mdseg(ls,l,mid,ql,qr);
        if(qr>mid) mdseg(rs,mid+1,r,ql,qr);
        up(t);
    }
    inline int qseg(int t,int l,int r,int ql,int qr){
        int mid=l+r>>1,v=0;
        if(ql<=l&&r<=qr){
            return tr[t].v;
        }
        if(tr[t].tag) down(t,l,r);
        if(ql<=mid) v+=qseg(ls,l,mid,ql,qr);
        if(qr>mid) v+=qseg(rs,mid+1,r,ql,qr);
        up(t);
        return v; 
    }
}w[22];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>x;
        rep(j,0,20){
            if(x>>j&1) w[j].mdseg(1,1,n,i,i);
        }
    }
    cin>>m;
    int op;
    while(m--){
        cin>>op;
        if(op==1){
            cin>>l>>r;
            int ans=0;
            rep(j,0,20){
                ans+=(1<<j)*w[j].qseg(1,1,n,l,r);
            }
            cout<<ans<<endl;
        }
        else{
            cin>>l>>r>>v;
            rep(j,0,20){
                if(v>>j&1) w[j].mdseg(1,1,n,l,r);
            }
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
