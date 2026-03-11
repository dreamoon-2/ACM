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
const int mod=1e9+7;
int n,m,num,tot;
int a[N],head[N],ans[N];
int fa[N],siz[N];
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void pre(int u){
    siz[u]=1;
    vep(i,u){
        int to=e[i].to;
        pre(to);
        siz[u]+=siz[to];
    }
}
inline void dfs(int u,int v){
    ans[u]=(v+(siz[u]-1)*2+1)%mod;
    vep(i,u){
        int to=e[i].to;
        dfs(to,ans[u]);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>x>>y;
        if(x) edd(i,x),edd(i,y);
    }
    k=1;
    pre(1);
    dfs(1,0);
    rep(i,1,n){
        cout<<ans[i]<<' ';
    }
    cout<<endl;
    rep(i,1,n) fa[i]=head[i]=0;
    num=0;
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
