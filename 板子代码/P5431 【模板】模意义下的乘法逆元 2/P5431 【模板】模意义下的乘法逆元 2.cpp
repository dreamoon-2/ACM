#include<bits/stdc++.h>
#define ll unsigned long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;
#define endl '\n'

using namespace std;
const int N=5e6+5;
ll n,m,mod,p;
ll imul[N],mul[N],a[N],b[N];
inline ll qpow(ll x,ll k)
{
    ll s=1;
    while(k){
        if(k&1) s=s*x%p;
        x=x*x%p;
        k>>=1;
    }
    return s;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    ll x,k,T,ans=0;
    cin>>n>>p>>m;
    mul[0]=1;
    rep(i,1,n){
        cin>>a[i];
        mul[i]=mul[i-1]*a[i]%p;
    }
    imul[n]=qpow(mul[n],p-2);
    dep(i,n-1,1) {
        imul[i]=imul[i+1]*(a[i+1])%p;
    }
    k=m;
    rep(i,1,n){
        ans+=imul[i]*mul[i-1]%p*k%p;
        ans%=p;
        k=k*m%p;
    }
    cout<<ans<<endl;
    return 0;
}