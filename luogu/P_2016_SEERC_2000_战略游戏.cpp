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
int n,m,num,tot;
int a[N],head[N],dep[N];
int dp[N][2];
struct edge{
    int next,to;
}e[N<<2];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
inline void dfs(int u,int f){
    dp[u][1]=1;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dfs(to,u);
        dp[u][0]+=dp[to][1];
        dp[u][1]+=min(dp[to][0],dp[to][1]);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>x;
        cin>>k;
        rep(j,1,k){
            cin>>y;
            eddb(x+1,y+1);
        }
    }
    dfs(1,1);
    cout<<min(dp[1][1],dp[1][0]);
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    while(T--){
        solve();
    }
}
