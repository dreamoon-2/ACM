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
int n,m,s;
int a[N],b[N],c[N],d[N];
inline void init(){
    b[1]=1;
    rep(i,2,63){
        b[i]=b[i-1]<<1;
    }
}
inline int chk(int x){
    int v=s;
    for(int i=59;~i;i--){
        if(~m>>i&1) continue;
        int p=min(v>>i,x);
        v-=p<<i;
    }
    return !v;
}
inline void solve(){
    int l=1,r=1e18;
    cin>>s>>m;
    while(l<=r){
        int mid=l+r>>1;
        if(chk(mid)) r=mid-1;
        else l=mid+1;
    }
    if(chk(l)) cout<<l<<endl;
    else cout<<"-1"<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    init();
    while(T--){
        solve();
    }
}
