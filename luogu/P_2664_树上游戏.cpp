//据讨论区说这题点分治的思路可以上升到黑题了，反正我自己是想不到这个思路方向，实现细节还多debug累死我了
//首先n方必超时，对于calc计算经过u的所有路径的答案时，最好能做到遍历结果的复用
//我们转换一下思路，记录颜色对一个点的贡献
//假设求calc(u)对子树c中节点v的贡献，u与v路径上的每种颜色贡献为siz[u]-siz[c]，不在此路径上的颜色贡献为这种颜色对根节点u的贡献
//为什么呢，因为当前情况以v为端点的距离必过u，而某种颜色对根节点u的贡献就是所有以其节点为根的子树所包含的非重复节点数（即遍历子树时若祖先中没有此颜色，col[a[u]]+=siz[u]）
//这样在calc(u)中我们可以先扫一遍所有子树（不包括u）中的颜色贡献，然后依次跑每个子树，先清空该子树的颜色贡献，再结算该子树中每个节点的答案，最后再补回该子树的颜色贡献
//这样calc函数的复杂度就时O(n)级别的了

//对了，至于为什么不能扫完一个子树算一次，因为要单独统计每个点的答案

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
#define segdd(x) x?x:(tr.push_back(x),x=tr.size()-1)
#define dbg(x) cout<<#x<<':'<<x<<endl;
using namespace std;
const int N=2e5+5;
const int INF=LLONG_MAX; 
int n,m,rt,num,tot;
int a[N],ans[N];//a数组记录每个节点颜色
int mxp[N],head[N],vis[N],siz[N];
int col[N],bcol[N],colsum,colnum;
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void frt(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;//mxp记得清零，否则会超时！！！
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        frt(to,u,total);
        mxp[u]=max(mxp[u],siz[to]);
        siz[u]+=siz[to];
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(!rt||mxp[u]<mxp[rt]) rt=u;
}
//每次找重心后得到的siz数组是错误的，为了防止后面计算贡献时出错需要修正siz值
inline void updsiz(int u,int f){
    siz[u]=1;
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        updsiz(to,u);
        siz[u]+=siz[to];
    }
}
inline void updcol(int u,int f,int kp){//kp用来判断是增加还是消除颜色
    int pd=0;
    if(!bcol[a[u]]&&u!=rt){//根对子树中点的贡献在calc里单独处理
        bcol[a[u]]=1;
        if(kp){
            col[a[u]]+=siz[u];
            colsum+=siz[u];
        }
        else{
            col[a[u]]-=siz[u];
            colsum-=siz[u];
        }
        pd=1;
    } 
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        updcol(to,u,kp);
    }
    if(pd) bcol[a[u]]=0;
}
inline void calcchild(int u,int f,int osiz){
    int pd=0;
    if(!bcol[a[u]]){
        pd=1;
        bcol[a[u]]=1;
        colnum++;
        colsum-=col[a[u]];
    }
    ans[u]+=colsum+colnum*osiz;
    //cout<<u<<' '<<colsum<<' '<<colnum<<' '<<osiz<<endl;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]||to==f) continue;
        calcchild(to,u,osiz);
    }
    if(pd){
        colnum--;
        bcol[a[u]]=0;
        colsum+=col[a[u]];
    }
}
inline void calc(int u){
    updsiz(u,u);
    updcol(u,u,1);
    bcol[a[u]]=1;
    colnum++;
    colsum-=col[a[u]];
    ans[u]+=colsum+siz[u];
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        updcol(to,to,0);
        calcchild(to,to,siz[u]-siz[to]);
        updcol(to,to,1);
    }
    bcol[a[u]]=0;
    colnum--;
    colsum+=col[a[u]];
    updcol(u,u,0);
}
inline void dvdtree(int u){
    vis[u]=1;
    calc(u);
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        rt=0;//依旧记得frt前rt要清零！！！！！
        frt(to,to,siz[to]);
        dvdtree(rt);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n) cin>>a[i];
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y),edd(y,x);
    }
    frt(1,0,n);
    dvdtree(rt);
    rep(i,1,n){
        cout<<ans[i]<<endl;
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
