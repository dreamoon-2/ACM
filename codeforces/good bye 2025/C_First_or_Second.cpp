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
int n,m;
int a[N],aa[N],b[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        if(i>1)
        aa[i]=aa[i-1]+abs(a[i]);
        else aa[i]=a[i];
    }
    dep(i,n,1){
        b[i]=b[i+1]-a[i];
    }
    int ans=-1e18;
    rep(i,1,n){
        ans=max(aa[i-1]+b[i+1],ans);
    }
    fill(aa,aa+n+1,0);
    fill(b,b+n+1,0);
    cout<<ans<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
