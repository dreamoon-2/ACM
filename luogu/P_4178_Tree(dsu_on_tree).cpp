//点分治练习题，对于calc函数，此题有多种处理方式
//1.容斥，直接双指针统计，然后减去两点在同一课子树的情况，操作方法就是依次子距下传相同方法跑子树
//2.所有点距排序后每两点间的属于同一棵子树的数量是一定的，开一个数组表示l与r之间每个子树的点有多少，在双指针时动态维护，答案贡献就是r-l+1-f[i]，f仅在l与r属于同子树时出现且i表示所属子树
//3.直接依次跑每一棵子树，跑完一颗就把所有点加进线段树，在跑新子树的点时计算满足距离的存进线段树的点有多少

//哦还可以用dsu on tree写这题，我先想一下，等会直接在对应的代码里写思路了
//好我想好了
//首先思路和上面第三点其实差不多，不过dsu的话树的结构在算法过程中是固定的，所以可以先算出每个点与根的距离dis
//对于每个点u的属于不同子树的两点x和y，由于dis范围4e7，可以用动态开点线段树找dis[y]<=k-dis[u]-dis[x]
//先跑轻子树再清空，再跑重子树并保留点集，然后依次跑轻子树计算答案，跑完一棵录入一棵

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
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)//记得-1，因为vector从0开始计数
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m,num,tot,rt,qy,ans;
int head[N];
int fa[N],siz[N],mxp[N],vis[N],dep[N],mson[N],rnk[N],id[N];
struct edge{
    int next,to,v;
}e[N<<1];
inline void edd(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
}
//动态开点seg
struct seg{
    int sum,l,r;
};
vector<seg> tr;
inline void up(int t){
    tr[t].sum=tr[tr[t].l].sum+tr[tr[t].r].sum;
}
inline void update(int t,int l,int r,int q){
    //cout<<t<<' '<<l<<' '<<r<<endl;
    CF;
    if(l==r){
        tr[t].sum++;
        return ;
    }
    int mid=l+r>>1;
    if(q<=mid) update(segdd(tr[t].l),l,mid,q);
    if(q>mid) update(segdd(tr[t].r),mid+1,r,q);
    up(t);
}
inline int query(int t,int l,int r,int ql,int qr){
    if(!t||qr<ql) return 0;
    if(ql<=l&&r<=qr){
        return tr[t].sum;
    }
    int mid=l+r>>1,sum=0;
    if(ql<=mid) sum+=query(tr[t].l,l,mid,ql,qr);
    if(mid<qr) sum+=query(tr[t].r,mid+1,r,ql,qr);
    return sum;
}
//初始化树
inline void dfs(int u,int f){
    int x=0;
    siz[u]=1;
    fa[u]=f;
    id[u]=++tot;
    rnk[tot]=u;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
        dep[to]=dep[u]+e[i].v;
        dfs(to,u);
        siz[u]+=siz[to];
        if(siz[to]>siz[x]) x=to;
    }
    mson[u]=x;
}
//树启
inline void dsu(int u,int f,int kp){
    //cout<<u<<'k'<<kp<<endl;
    vep(i,u){
        int to=e[i].to;
        if(to==f||to==mson[u]) continue;
        dsu(to,u,0);
    }
    if(mson[u]) dsu(mson[u],u,1);
    vep(i,u){
        int to=e[i].to;
        if(to==f||to==mson[u]) continue;
        //cout<<id[to]<<' '<<siz[to]<<endl;
        rep(i,id[to],id[to]+siz[to]-1){
            ans+=query(segdd(rt),0,4e7,0,qy+2*dep[u]-dep[rnk[i]]);
        }
        rep(i,id[to],id[to]+siz[to]-1){
            update(segdd(rt),0,4e7,dep[rnk[i]]);
        }
    }
    ans+=query(segdd(rt),0,4e7,0,qy+2*dep[u]-dep[u]);//记得计算根作为端点的距离
    update(segdd(rt),0,4e7,dep[u]);
    if(!kp) tr.clear(),rt=0,segdd(rt),rt=0;//留一个假根用于计算空儿子的贡献
    //cout<<u<<' '<<ans<<endl;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y>>v;
        edd(x,y,v),edd(y,x,v);
    }
    cin>>qy;
    dfs(1,0);
    segdd(rt);
    rt=0;
    dsu(1,0,1);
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