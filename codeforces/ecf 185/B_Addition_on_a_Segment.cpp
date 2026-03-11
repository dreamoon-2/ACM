#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=n;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=5e5+5;
int n,m,num,tot;
int b[N],a[N];
inline void solve(){
    cin>>n;
    num=0;
    int sum=0,mx=0;
    rep(i,1,n){
        cin>>a[i];
        if(a[i]) num++;
        sum+=a[i];
        mx=max(mx,a[i]);
    }
    int ans=0;
    if(sum>n) ans=min(num,sum-n+1);
    else ans=1;
    cout<<ans<<endl;
}
signed main()
{
    /*
    ios::sync_sith_stdio(false);
    cin.tie(0);
    */
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}