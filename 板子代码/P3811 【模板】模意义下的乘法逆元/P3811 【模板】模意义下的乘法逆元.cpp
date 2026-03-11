#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;
#define endl '\n'

using namespace std;
const int N=3e6+5;
ll n,m,mod,p;
ll inv[N];
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    ll x,k,T;
    cin>>n>>p;
    inv[1]=1;
    cout<<'1'<<'\n';
    rep(i,2,n){
        inv[i]=(p-p/i)*inv[p%i]%p;
        cout<<inv[i]<<"\n";
    }
    return 0;
}