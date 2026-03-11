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
int n,m;
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    int ans=0;
    rep(i,1,n){
        cin>>a[i];
        if(i>1)
        ans+=abs(a[i]-a[i-1]);
    }
    v=ans;
    ans=min(ans-abs(a[2]-a[1]),ans-abs(a[n]-a[n-1]));
    rep(i,2,n-1){
        ans=min(ans,v-abs(a[i+1]-a[i])-abs(a[i]-a[i-1])+abs(a[i-1]-a[i+1]));
    }
    cout<<ans<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
