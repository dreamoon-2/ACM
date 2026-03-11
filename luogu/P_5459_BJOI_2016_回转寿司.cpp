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
int a[N],pa[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>l>>r;
    rep(i,1,n){
        cin>>a[i];
        pa[i]=pa[i-1]+a[i];
    }
    int ans=0;
    rep(i,1,n){
        x=lower_bound(pa+1,pa+n+1,pa[i-1]+l)-pa;
        y=upper_bound(pa+1,pa+n+1,pa[i-1]+r)-pa-1;
        ans+=y-x+1;
    }
    cout<<ans<<endl;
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
