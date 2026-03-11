//点分治写法，写的时候debug了一堆问题
//这种依次遍历子树统计贡献的题目dsu也可以写，不过脑子里会写了而且主要在练淀粉先略了

#include<bits/stdc++.h>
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
int n,m,num,tot,rt;
int a[N],head[N],vis[N];
int fa[N],siz[N],mxp[N],cnt[N],ans;
struct edge{
    int next,to,v;
}e[N<<1];
inline void edd(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
}
inline void frt(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        frt(to,u,total);
        siz[u]+=siz[to];
        mxp[u]=max(mxp[u],siz[to]);
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(!rt||mxp[u]<mxp[rt]) rt=u;
}
inline void opdis(int u,int f,int d,int op){
    if(op) cnt[d%3]++;
    else ans+=cnt[(3-d%3)%3];
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        opdis(to,u,d+e[i].v,op);
    }
}
inline void calc(int u){
    cnt[0]=cnt[1]=cnt[2]=0;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        opdis(to,u,e[i].v,0);
        opdis(to,u,e[i].v,1);
    }
    ans+=cnt[0];
}
inline void dvdtr(int u){
    vis[u]=1;
    calc(u);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        rt=0;
        frt(to,to,siz[to]);
        dvdtr(rt);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y>>v;
        edd(x,y,v),edd(y,x,v);
    }
    frt(1,1,n);
    dvdtr(rt);
    ans=ans*2+n;
    n*=n;
    while((x=__gcd(ans,n))>1){
        //cout<<x<<endl;
        ans/=x,n/=x;
    }
    cout<<ans<<'/'<<n<<endl;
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
