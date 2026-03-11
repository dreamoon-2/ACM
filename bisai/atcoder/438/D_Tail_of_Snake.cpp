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
int a[N],b[N],c[N],aa[N],bb[N],cc[N];
PII ab[N],bc[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        aa[i]=aa[i-1]+a[i];
    }
    rep(i,1,n){ 
        cin>>b[i];
        bb[i]=bb[i-1]+b[i];
    }
    rep(i,1,n){
        cin>>c[i];
        cc[i]=cc[i-1]+c[i];
    }
    int x=0;
    ab[0]=PII(1,a[1]-b[1]);
    rep(i,1,n){
        x+=a[i]-b[i];
        if(x>ab[i-1].se) ab[i]=PII(i,x);
        else ab[i]=ab[i-1];
    }
    x=0;
    bc[n+1]=PII(n,c[n]-b[n]);
    dep(i,n,1){
        x+=c[i]-b[i];
        if(x>bc[i+1].se) bc[i]=PII(i,x);
        else bc[i]=bc[i+1];
    }
    /*rep(i,1,n) cout<<ab[i].fi<<' ';
    cout<<endl;
    rep(i,1,n) cout<<bc[i].fi<<' ';
    cout<<endl;*/
    int ans=0;
    rep(i,1,n-2){
        ans=max(ans,aa[ab[i].fi]+bb[bc[i+2].fi-1]-bb[ab[i].fi]+cc[n]-cc[bc[i+2].fi-1]);
    }
    cout<<ans<<endl;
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
