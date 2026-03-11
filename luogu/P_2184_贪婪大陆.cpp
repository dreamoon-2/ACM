//还是写复杂了（，求区间颜色块数，用差分思想，等于求r之前的起点数-l之前的终点数，这样写更渐变点，代码中的方法标记左右儿子的方法相对复杂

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
    int tag,p,v;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v+tr[rs].v-tr[t].p;
}
inline void down(int t){
    if(tr[t].tag){
        int tg=tr[t].tag;
        tr[ls].v+=tg,tr[rs].v+=tg;
        tr[ls].p+=tg,tr[rs].p+=tg;
        tr[ls].tag+=tg,tr[rs].tag+=tg;
    }
    tr[t].tag=0;
}
inline void mdseg(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        tr[t].v++;
        tr[t].p++;
        tr[t].tag++;
        return ;
    }
    int mid=l+r>>1;
    down(t);
    if(ql<=mid) mdseg(ls,l,mid,ql,qr);
    if(qr>mid) mdseg(rs,mid+1,r,ql,qr);
    if(ql<=mid&&qr>mid) tr[t].p++;
    up(t);
    return ;
}
inline int qseg(int t,int l,int r,int ql,int qr){
    //cout<<l<<' '<<r<<' '<<tr[t].v<<endl;
    if(ql<=l&&r<=qr){
        return tr[t].v;
    }
    down(t);
    int mid=l+r>>1,v=0;
    if(ql<=mid) v+=qseg(ls,l,mid,ql,qr);
    if(qr>mid) v+=qseg(rs,mid+1,r,ql,qr);
    up(t);
    if(ql<=mid&&qr>mid) v-=tr[t].p;
    return v;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    while(m--){
        int op;
        cin>>op;
        if(op==1){
            cin>>l>>r;
            mdseg(1,1,n,l,r);
            //cout<<tr[1].v<<endl;
        }
        else{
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
