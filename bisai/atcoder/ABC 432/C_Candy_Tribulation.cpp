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
int n,m;
int a[N];
inline void solve(){
    int x,y;
    cin>>n>>x>>y;
    rep(i,1,n){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int p=x*y/__gcd(x,y)/x;
    int v=x*y/__gcd(x,y)/y;
    int k=a[1];
    int ans=k;
    rep(i,2,n){
        if((a[i]-a[i-1])%(p-v)) k=-1;
        k-=v*(a[i]-a[i-1])/(p-v);
        ans+=k;
    }
    if(k<0) cout<<-1<<endl;
    else cout<<ans<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
