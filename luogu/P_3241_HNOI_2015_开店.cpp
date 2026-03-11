//点分树的题目怎么都这么难debug。。。

//此题直接每个点都开动态开店线段树因为值域1e9会MLE，所以改用vector存子树中的点位信息，前缀和处理后二分查找答案区间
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
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N=150005;
const int INF=LLONG_MAX; 
int n,m,num,tot,cent,M;
int a[N],head[N];
int dis[N],siz[N],top[N],mson[N],fa[N],dep[N];
int mxp[N],vis[N],dfa[N];
struct edge{
    int next,to,v;
}e[N<<1];
inline void eddb(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
    e[++num]=(edge){head[y],x,v},head[y]=num;
}
vector<PII > ans[N],ansfa[N];
vector<int > ansp[N],ansfap[N];
//HLD
inline void hld1(int u,int f){
    siz[u]=1;
    int x=0;
    fa[u]=f;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dis[to]=dis[u]+e[i].v;
        dep[to]=dep[u]+1;
        hld1(to,u);
        siz[u]+=siz[to];
        if(siz[to]>siz[x]) x=to;
    }
    mson[u]=x;
}
inline void hld2(int u,int t){
    top[u]=t;
    if(!mson[u]) return ;
    hld2(mson[u],t);
    vep(i,u){
        int to=e[i].to;
        if(to==fa[u]||to==mson[u]) continue;
        hld2(to,to);
    }
}
inline int qpath(int x,int y){
    int sum=0;
    while(top[x]!=top[y]){
        if(dep[top[x]]>dep[top[y]]) swap(x,y);
        sum+=dis[y]-dis[fa[top[y]]];
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    return sum+dis[y]-dis[x];
}
//dvdcent
inline void fcent(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        fcent(to,u,total);
        siz[u]+=siz[to];
        mxp[u]=max(mxp[u],siz[to]);
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(!cent||mxp[u]<mxp[cent]) cent=u;
}
inline void calc(int x){
    int u=x;
    while(u){
        //cout<<x<<' '<<u<<' '<<qpath(u,x)<<endl;
        ans[u].push_back(PII(a[x],qpath(u,x)));
        if(dfa[u]) ansfa[u].push_back(PII(a[x],qpath(x,dfa[u])));
        u=dfa[u];
    }
}
inline void dvdcent(int u){
    vis[u]=1;
    calc(u);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        cent=0;
        fcent(to,to,siz[to]);
        dfa[cent]=u;
        dvdcent(cent);
    }
}
//query
inline int query(int x,int l,int r){
    int u=x,sum=0;
    while(u){
        int ll=lower_bound(ans[u].begin(),ans[u].end(),PII(l,0))-ans[u].begin();
        int rr=lower_bound(ans[u].begin(),ans[u].end(),PII(r+1,0))-ans[u].begin();
        int v=qpath(x,u);
        sum+=(rr-ll)*v+ansp[u][rr]-ansp[u][ll];
        if(dfa[u]){
            v=qpath(x,dfa[u]);
            ll=lower_bound(ansfa[u].begin(),ansfa[u].end(),PII(l,0))-ansfa[u].begin();
            rr=lower_bound(ansfa[u].begin(),ansfa[u].end(),PII(r+1,0))-ansfa[u].begin();
            sum-=(rr-ll)*v+ansfap[u][rr]-ansfap[u][ll];
        }
        u=dfa[u];
    }
    return sum;
}
//init
inline void init(){
    hld1(1,1);
    hld2(1,1);
    fcent(1,1,n);
    dvdcent(cent);
    rep(i,1,n){
        int x=0;
        sort(ans[i].begin(),ans[i].end());
        sort(ansfa[i].begin(),ansfa[i].end());
        ansp[i].push_back(0);
        for(auto j :ans[i]){
            x+=j.se;
            ansp[i].push_back(x);
        }
        x=0;
        ansfap[i].push_back(0);
        for(auto j :ansfa[i]){
            x+=j.se;
            ansfap[i].push_back(x);
        }
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m>>k;
    M=k;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n-1){
        cin>>x>>y>>v;
        eddb(x,y,v);
    }
    init();
    int ans=0;
    while(m--){
        cin>>u>>x>>y;
        x=(x+ans)%k;
        y=(y+ans)%k;
        l=min(x,y);
        r=max(x,y);
        ans=query(u,l,r);
        cout<<ans<<endl;
    }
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
