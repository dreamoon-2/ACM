#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define PDI pair<double ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
int n,m,p;
int a[N];
PII b[N];
inline void solve(){
    cin>>n>>p;
    rep(i,1,n){
        cin>>a[i];
    }
    int x;
    rep(i,1,n){
        cin>>x;
        b[i]=PII(x,a[i]);
    }
    sort(b+1,b+n+1);
    int ans=p,num=n-1;
    rep(i,1,n){
        if(b[i].fi<p){
            if(b[i].se>=num){
                ans+=num*b[i].fi;
                num=0;
                break;
            }
            else{
                ans+=b[i].se*b[i].fi;
                num-=b[i].se;
            }
        }
    }
    cout<<ans+num*p<<endl;;
    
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
