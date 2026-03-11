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
int n,m,num,tot,ans;
int a[N],head[N];
int dep[N],siz[N],fa[N];
int sons[N],mxl[N],mxll[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
inline void dfs(int u,int f){
    fa[u]=f;
    vep(i,u){
        int to=e[i].to;
        sons[u]++;
        if(to==fa[u]) continue;
        dep[to]=dep[u]+1;
        dfs(to,u);
        siz[u]+=siz[to];
    }
    if(sons[u]>=4){
        mxl[u]=mxll[u]=1;
        vep(i,u){
            int to=e[i].to;
            if(to==fa[u]) continue;
            if(mxl[to]+1>=mxl[u]){\
                mxll[u]=mxl[u];
                mxl[u]=mxl[to]+1;
            }
            else if(mxl[to]+1>=mxll[u]){
                mxll[u]=mxl[to]+1;
            }
        }
        ans=max(ans,mxl[u]+mxll[u]-1);
    }
    else if(sons[u]==3){
        vep(i,u){
            int to=e[i].to;
            if(to==fa[u]) continue;
            ans=max(ans,1+mxl[to]);
        }
        mxl[u]=mxll[u]=1;
    }
    //cout<<u<<' '<<sons[u]<<' '<<ans<<endl;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x,y);
    }
    ans=0;
    dfs(1,1);
    if(!ans&&n>=3) ans=1; 
    cout<<ans<<endl;
    rep(i,0,n) head[i]=mxl[i]=mxll[i]=sons[i]=0;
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
