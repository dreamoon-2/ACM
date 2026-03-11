//点分治练习题，对于calc函数，此题有多种处理方式
//1.容斥，直接双指针统计，然后减去两点在同一课子树的情况，操作方法就是依次子距下传相同方法跑子树
//2.所有点距排序后每两点间的属于同一棵子树的数量是一定的，开一个数组表示l与r之间每个子树的点有多少，在双指针时动态维护，答案贡献就是r-l+1-f[i]，f仅在l与r属于同子树时出现且i表示所属子树
//3.直接依次跑每一棵子树，跑完一颗就把所有点加进线段树，在跑新子树的点时计算满足距离的存进线段树的点有多少

//哦还可以用dsu on tree写这题，我先想一下，等会直接在对应的代码里写思路了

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
int n,m,num,tot,rt,qy,ans;
int head[N];
int fa[N],siz[N],mxp[N],vis[N];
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
int dep[N];
inline void fdis(int u,int f,int d){
    dep[++tot]=d;
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        fdis(to,u,d+e[i].v);
    }
}
//calc计算时要去掉在同一子树的错误两点距离，用t标记与子树链接的边来表示当前计算的是否为子树，这样可以复用函数
inline int calc(int u,int t){
    int sum=0;
    tot=0;
    fdis(u,u,e[t].v);
    sort(dep+1,dep+tot+1);
    int l=1;
    dep(i,tot,1){
        while(dep[l]+dep[i]<=qy&&l<=i) l++;
        sum+=min(l,i)-1;
    }
    if(t) return sum;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        sum-=calc(to,i);
    }
    return sum;
}
inline void dvdtree(int u){
    int v,x;
    vis[u]=1;
    ans+=calc(u,0);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        rt=0;
        frt(to,0,siz[to]);
        dvdtree(rt);
    }
    
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y>>v;
        edd(x,y,v),edd(y,x,v);
    }
    cin>>qy;
    frt(1,0,n);
    dvdtree(rt);
    cout<<ans<<endl;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
