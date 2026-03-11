//点分治，对一棵树进行O(n)处理，然后找其重心删点，再对产生的所有树循环执行上述操作
//重心为根时，最大的子树大小不超过2/n，则最后运行产生的逻辑树高不超过logn，即每个点最多被运算logn次，总时间复杂度O(nlogn)

//本题要求多次询问树中是否存在长度为k的点距
//可以在树上拆成过根距和非过根距，再用点分治处理

//点分治中的calc函数计算距离相关答案时，我先粗略分为两种计算方式
//一种是直接整理出所有子树的贡献，然后在这个整体贡献上计算答案，但不好筛同子树的情况（本题属于此种）
//另一种是依次遍历子树计算贡献，这种泛用性更强因为容易筛同子树的点对，但如果是单独统计每个点的答案时需要先统计所有子树的贡献，再依次遍历子树时先清空再计算后补回。（eg.P2664 树上游戏）
//同时第二种方法如果淀粉汁不好写可以试试用dsu，dsu不好写的话同理可以试试淀粉汁

//PS:
//1.对于代码细节，calc与dvdtr只需注意vis[to]==0，其他最好同时也注意to!=f
//2.如果TLE了，记得仔细检查frt函数与相关操作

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
int n,m,num,tot,rt;
int head[N],fa[N],siz[N],vis[N],mxp[N];
int qy[N];
bool ok[N];
struct edge{
    int next,to,v;
}e[N<<1];
inline void edd(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
}
//find_root，找重心
inline void frt(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;//记得siz和mxp在每次找重心时要重置！
    int x=0;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        frt(to,u,total);
        mxp[u]=max(mxp[u],siz[to]);//注意这里是siz[to]，不是mxp[to]
        siz[u]+=siz[to];
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(!rt||mxp[u]<=mxp[rt]) rt=u;//这里注意特判!rt且是<
}
//find_dis，计算当前树中每个点与根的距离，且标记是否同子树
//calculate,双指针查询有无过当前根节点的距离k
PII dep[N];//记录深度和所属子树
inline void find_dis(int u,int f,int d,int from){
    dep[++tot]=PII(d,from);
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        if(!from) find_dis(to,u,d+e[i].v,to);
        else find_dis(to,u,d+e[i].v,from);
    }
}
inline void calc(int u){
    tot=0;
    find_dis(u,u,0,0);
    sort(dep+1,dep+tot+1);
    /*cout<<u<<'a'<<endl;
    rep(i,1,tot){
        cout<<dep[i].fi<<' ';
    }
    cout<<endl;*/
    rep(i,1,m){
        int l=1,r=tot;
        if(ok[i]) continue;
        while(l<r){
            if(dep[l].fi+dep[r].fi<qy[i]){
                l++;
            }
            else if(dep[l].fi+dep[r].fi>qy[i]){
                r--;
            }
            else if(dep[l].se==dep[r].se){
                if(dep[l+1].fi==dep[l].fi) l++;
                else r--;
            }
            else{
                ok[i]=1;
                break;
            }
        }
    }
}
inline void dvdtr(int u){
    vis[u]=1;
    calc(u);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        rt=0;//每次找重心前记得清空rt
        frt(to,to,siz[to]);//其实由于这个带入的siz值是错误导致找到的并非重心，但是不影响淀粉汁的时间复杂度，不然重新更新一遍siz太麻烦了www，具体分析见https://liu-cheng-ao.blog.uoj.ac/blog/2969
        dvdtr(rt);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n-1){
        cin>>x>>y>>v;
        edd(x,y,v),edd(y,x,v);
    }
    rep(i,1,m){
        cin>>qy[i];
    }
    //找个重心开始
    frt(1,1,n);
    dvdtr(rt);
    rep(i,1,m){
        if(ok[i]) cout<<"AYE"<<endl;
        else cout<<"NAY"<<endl;
    }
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
