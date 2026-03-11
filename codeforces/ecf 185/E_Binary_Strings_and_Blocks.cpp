/*
题解：https://blog.csdn.net/2302_82213477/article/details/155390898
*/

#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=5e5+5;
const int mod=998244353;
int n,m;
int a[N],prem[N],b[N],dp[N];
inline void solve(){
    cin>>n>>m;
    int l,r;
    rep(i,1,m){
        cin>>l>>r;
        prem[r]=max(prem[r],l);
    }
    rep(i,1,n+1){
        prem[i]=max(prem[i-1],prem[i]);
    }
    dp[0]=b[0]=1;
    rep(i,1,n+1){
        dp[i]=(b[i-1]-(prem[i]?b[prem[i]-1]:0)+mod)%mod;
        b[i]=(b[i-1]+dp[i])%mod;
    }
    int ans=0;
    cout<<dp[n+1]<<endl;
    fill(prem,prem+n+3,0);
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}
