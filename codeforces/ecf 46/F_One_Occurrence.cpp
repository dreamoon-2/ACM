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
int a[N],lst[N];
struct seg{
    int mn,v;
}tr[N<<2];
inline void up(int t){
    tr[t]=(tr[ls].mn<tr[rs].mn)?(seg){tr[ls].mn,tr[ls].v}:(seg){tr[rs].mn,tr[rs].v};
}
inline void mdseg(int t,int l,int r,int q,int k,int v){
    if(l==r){
        tr[t].mn=k;
        tr[t].v=v;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) mdseg(ls,l,mid,q,k,v);
    else mdseg(rs,mid+1,r,q,k,v);
    up(t);
}
inline seg qseg(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        return tr[t];
    }
    int mid=l+r>>1;
    seg s=(seg){INF,0},x;
    if(ql<=mid){
        x=qseg(ls,l,mid,ql,qr);
        if(x.mn<s.mn) s=x;
    }
    if(qr>mid){
        x=qseg(rs,mid+1,r,ql,qr);
        if(x.mn<s.mn) s=x;
    }
    return s;
}
struct qy{
    int l,r,id;
    bool operator < (const qy &k) const{
        return r<k.r;
    }
}q[N];
int ans[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    cin>>m;
    rep(i,1,m){
        cin>>x>>y;
        q[i]=(qy){x,y,i};
    }
    sort(q+1,q+m+1);
    l=1;
    rep(i,1,m){
        for(;l<=q[i].r;l++){
            if(lst[a[l]]){
                mdseg(1,1,n,lst[a[l]],INF,0);
                mdseg(1,1,n,l,lst[a[l]],a[l]);
                lst[a[l]]=l;
            }
            else {
                lst[a[l]]=l;
                mdseg(1,1,n,l,0,a[l]);
            }
        }
        seg segx=qseg(1,1,n,q[i].l,q[i].r);
        if(segx.mn<q[i].l) ans[q[i].id]=segx.v;
        else ans[q[i].id]=0;
    }
    rep(i,1,m){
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
