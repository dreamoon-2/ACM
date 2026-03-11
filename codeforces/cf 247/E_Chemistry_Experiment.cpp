//值域线段树二分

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
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m;
int a[N];
int Siz,Sum;
struct seg{
    int l,r,sum,siz;
};
vector<seg> tr;
inline void up(int t){
    tr[t].sum=tr[tr[t].l].sum+tr[tr[t].r].sum;
    tr[t].siz=tr[tr[t].l].siz+tr[tr[t].r].siz;
}
inline void mdseg(int t,int l,int r,int q,int v){
    if(l==r){
        if(v){
            tr[t].sum+=l;
            tr[t].siz++;
        }
        else{
            tr[t].sum-=l;
            tr[t].siz--;
        }
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) mdseg(segdd(tr[t].l),l,mid,q,v);
    else mdseg(segdd(tr[t].r),mid+1,r,q,v);
    up(t);
}
inline int qseg(int t,int l,int r,int v){
    if(!t) return l;
    if(l==r){
        return Siz+=tr[t].siz,Sum+=tr[t].sum,l;
    }
    int mid=l+r>>1;
    int res=(tr[tr[t].l].siz+Siz)*(mid+1)-(tr[tr[t].l].sum+Sum);
    if(res>=v) return qseg(tr[t].l,l,mid,v);
    else return Siz+=tr[tr[t].l].siz,Sum+=tr[tr[t].l].sum,qseg(tr[t].r,mid+1,r,v);
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    int rt=0;
    tr.push_back((seg){});
    rep(i,1,n){
        cin>>a[i];
        mdseg(segdd(rt),0,1e9,a[i],1);
    }
    int op;
    while(m--){
        cin>>op;
        if(op==1){
            cin>>t>>v;
            mdseg(1,0,1e9,a[t],0);
            a[t]=v;
            mdseg(1,0,1e9,v,1);
        }
        else{
            cin>>v;
            Siz=Sum=0;
            int h=qseg(1,0,1e9,v);
            v-=Siz*h-Sum;
            double ans=(double)h+1.0*(double)v/(double)Siz;
            cout<<ans<<endl;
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
