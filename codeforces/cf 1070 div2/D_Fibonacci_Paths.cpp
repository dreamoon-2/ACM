//按边转移，dp[i][j]表示以i为终点，下一个点为j的fibonacci路径数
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
int n,m,num;
int a[N],b[N];
const int mod=998244353;
map<int, int > dp[N];
struct edge{
    int x,y,v;
    bool operator < (const edge &k) const {
        return v<k.v;
    }
}edg[N];
inline void solve(){
    int x,y;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,m){
        cin>>x>>y;
        edg[i]=(edge){x,y,a[x]+a[y]};
    }
    sort(edg+1,edg+m+1);
    int ans=0,v;
    rep(i,1,m){
        x=edg[i].x,y=edg[i].y,v=a[x]+a[y];
        dp[y][v]=(dp[y][v]+dp[x][a[y]]+1)%mod;
        ans=(ans+dp[x][a[y]]+1)%mod;
        //cout<<x<<' '<<y<<' '<<v<<' '<<dp[x][y]<<endl;
    }
    rep(i,1,m){
        x=edg[i].x,y=edg[i].y,v=a[x]+a[y];
        dp[x][a[y]]=0;
        dp[y][v]=0;
        //cout<<x<<' '<<y<<' '<<v<<' '<<dp[x][y]<<endl;
    }
    cout<<ans<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}
