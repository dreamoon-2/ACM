#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
const int mod=998244353;
int n,m;
int a[N],dp[N],pdp[N],pa[N],pw[N];
inline void init(){
    pw[0]=1;
    rep(i,1,3e5){
        pw[i]=(pw[i-1]*2)%mod;
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    
    string s;
    cin>>s;
    rep(i,0,s.size()-1){
        a[i+1]=(s[i]=='(')?1:-1;
        pa[i+1]=pa[i]+a[i+1];
    }
    int ans=0,sum=1;//sum表示i左侧最近的小于2的右括号dp总和，初始化1因为包括不选。
    l=0;
    rep(i,1,n){
        if(a[i]==1) ans=(ans+pw[i-1])%mod;
        dp[i]=(pdp[i-1]-pdp[l]+sum+mod)%mod;//依旧记得减法取模小坑
        pdp[i]=(pdp[i-1]+dp[i])%mod;
        if(a[i]==-1) ans=(ans+dp[i])%mod;
        if(pa[i]<2){
            while(l+1<=i){
                l++;
                if(a[l]==-1) sum=(sum+dp[l])%mod;
            }
        }
    }
    cout<<ans<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    init();
    cin>>T;
    while(T--){
        solve();
    }
}
