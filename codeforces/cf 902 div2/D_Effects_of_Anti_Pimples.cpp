#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e5;
const int mod=998244353;
int n,m,f[N],S,P,mxn[N],a[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n){
        for(int j=i;j<=n;j+=i){
            mxn[i]=max(mxn[i],a[j]);
        }
    }
    sort(mxn+1,mxn+n+1);
    int ans=0,x=1;
    rep(i,1,n){
        ans=(ans+mxn[i]*x%mod)%mod;
        x=x*2%mod;
    }
    cout<<ans<<endl;
}
signed main()
{
    int T=1;
    while(T--) solve();
}
