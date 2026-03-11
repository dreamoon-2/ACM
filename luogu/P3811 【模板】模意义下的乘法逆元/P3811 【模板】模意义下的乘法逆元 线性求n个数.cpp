#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;
#define endl '\n'

using namespace std;
const int N=3e6+5;
ll n,m,mod,p;
ll ifac[N],fac[N];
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
    ll x,k,T;
    cin>>n>>p;
    fac[1]=1;
    cout<<'1'<<'\n';
    rep(i,2,n) fac[i]=fac[i-1]*i%p;
    ifac[n]=qpow(fac[n],p-2);
    dep(i,n-1,1) {
        ifac[i]=ifac[i+1]*(i+1)%p;
    }
    rep(i,2,n){
        cout<<ifac[i]*fac[i-1]%p<<endl;
    }
    return 0;
}