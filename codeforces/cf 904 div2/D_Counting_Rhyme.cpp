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
const int N=1e7+5;
int n,m;
int f[N],a[N],b[N],p[N],tag[N];
inline void solve(){
    cin>>n;
    int mx=0;
    rep(i,1,n){
        cin>>a[i];
        b[a[i]]++;
        mx=max(mx,a[i]);
    }
    rep(i,1,mx){
        for(int j=i;j<=mx;j+=i){
            f[i]+=b[j];
            if(b[i]) tag[j]=1;
        }
    }
    dep(i,mx,1){
        p[i]=f[i]*(f[i]-1)/2;
        for(int j=i+i;j<=mx;j+=i){
            p[i]-=p[j];
        }
    }
    int ans=0;
    rep(i,1,mx){
        if(!tag[i]) ans+=p[i];
    }
    rep(i,1,mx) b[i]=f[i]=tag[i]=0;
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
