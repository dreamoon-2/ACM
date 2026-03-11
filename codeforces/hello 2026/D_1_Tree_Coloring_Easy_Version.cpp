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
const int N=5e6+5;
int n,m,num=0;
int fa[N],d[N],head[N],sonm[N];
vector<int > dis[N];
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void dfs(int u,int f){
    fa[u]=f;
    dis[d[u]].push_back(u);
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==f) continue;
        d[to]=d[u]+1;
        dfs(to,u);
        sonm[u]++;
    }
}
inline void solve(){
    cin>>n;
    int x,y;
    rep(i,1,n) dis[i].clear();
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y);
        edd(y,x);
    }
    d[1]=1;
    dfs(1,0);
    int pos=1,ans=sonm[1];
    rep(i,2,n){
        if(dis[i].size()>dis[pos].size()){
            pos=i;
        }
        ans=max(ans,sonm[i]+1);
    }
    int pd=0,len=dis[pos].size();
    x=fa[dis[pos][0]];
    for(int i : dis[pos]){
        if(fa[i]!=x) pd=1;
    }
    if(pd) cout<<max(ans,len)<<endl;
    else cout<<dis[pos].size()+1<<endl;
    fill(head,head+n+1,0);
    fill(sonm,sonm+n+1,0);
    num=0;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
