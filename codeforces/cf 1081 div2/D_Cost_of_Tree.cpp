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
const int N=2e5+5;
const int INF=LLONG_MAX; 
int n,m,num,tot;
int a[N],head[N];
int sons[N],ca[N],mxd[N],mxdd[N];
int ans[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
//初始化树
inline void dfs(int u,int f){
    int x=0;
    ca[u]=a[u];
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dfs(to,u);
        ca[u]+=ca[to];
        if(mxd[to]+1>=mxd[u]){
            mxdd[u]=mxd[u];
            mxd[u]=mxd[to]+1;
        }
        else if(mxd[to]+1>=mxdd[u]){
            mxdd[u]=mxd[to]+1;
        }
        sons[u]++;
        ans[u]+=ans[to]+ca[to];
    }
}
inline int dfs2(int u,int f){
    if(sons[u]==1){
        int x;
        vep(i,u){
            int to=e[i].to;
            if(to==f) continue;
            x=dfs2(to,u);
            ans[u]+=x;
        }
        return x;
    }
    int x=0;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        int p=dfs2(to,u);
        if(mxd[to]+1==mxd[u]){
            x=max(x,ca[to]*mxdd[u]);
        }
        else x=max(x,ca[to]*mxd[u]);
    }
    ans[u]+=x;
    return x;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x,y);
    }
    dfs(1,1);
    /*rep(i,1,n){
        cout<<ans[i]<<' ';
    }
    cout<<endl;*/
    x=dfs2(1,1);
    rep(i,1,n){
        cout<<ans[i]<<' ';
    }
    cout<<endl;
    rep(i,1,n){
        head[i]=ans[i]=mxd[i]=mxdd[i]=sons[i]=0;
    }
    num=tot=0;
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
