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
int a[N],ans[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    ans[1]=1;
    rep(i,1,n){
        cin>>a[i];
    }
    x=y=0;
    rep(i,2,n-1){
        ans[i]=(a[i+1]-a[i]-a[i]+a[i-1])/2;
        x+=ans[i]*(i-1);
        y+=ans[i]*(n-i);
    }
    ans[1]=(a[n]-y)/(n-1);
    ans[n]=(a[1]-x)/(n-1);
    rep(i,1,n) cout<<ans[i]<<' ';
    cout<<endl;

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
