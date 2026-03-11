//一点也没有想debug点分树代码的心气。。。
//幸好实现思路没出问题，感觉采用了一种常数很大的处理方法但是一遍过了就不想优化了（

//PS：无边权树剖处理点距时跳链距离计算代入的是y与fa[top[y]]！！！！！！

//相比模板题，这题由于要求整体最值得开一个整体堆记录每个点的贡献，然后每个点开一个堆记录自己和每个子树的贡献，再给每个点开一个堆记录其对于点分树上父亲的贡献，然后动态维护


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
const int N=1e5+5;
const int INF=LLONG_MAX; 
int n,m,num,tot,cent;
int b[N],head[N];
int fa[N],id[N],top[N],dep[N],siz[N],rnk[N],mson[N];
int mxp[N],vis[N],dfa[N];
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
//可删堆维护动态信息
struct heap{
    priority_queue<int > q,d;
    inline void push(int x){
        q.push(x);
    }
    inline void erase(int x){
        d.push(x);
    }
    inline int top(){
        while(!d.empty()&&q.top()==d.top()) q.pop(),d.pop();
        return q.top();
    }
    inline void pop(){
        while(!d.empty()&&q.top()==d.top()) q.pop(),d.pop();
        return q.pop();
    }
    inline int top2(){
        int x=top(),y;
        pop();
        y=top();
        push(x);
        return y;
    }
    inline int siz(){
        return q.size()-d.size();
    }
}pqfa[N],pqch[N],ans;//pqfa记录每个点对其点分树父亲的贡献，pqch记录每个点及其子树的最远黑点距离（取pqfa最值），ans记录每个点的答案（取pqch的最值与次最值之和），ans最值就是答案
//树剖提供距离贡献
inline void hld1(int u,int f){
    fa[u]=f;
    siz[u]=1;
    int x=0;
    vep(i,u){
        int to=e[i].to;
        if(to==f) continue;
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
        sum+=dep[y]-dep[fa[top[y]]];//注意这里计算距离是y与fa[top[y]]！！！！！！！！！
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    return sum+dep[y]-dep[x];
}
//构建点分树
inline void fcent(int u,int f,int total){
    siz[u]=1;
    mxp[u]=0;
    vep(i,u){
        int to=e[i].to;
        if(to==f||vis[to]) continue;
        fcent(to,u,total);
        siz[u]+=siz[to];
        mxp[u]=max(mxp[u],siz[to]);
    }
    mxp[u]=max(mxp[u],total-siz[u]);
    if(!cent||mxp[u]<mxp[cent]) cent=u;
}
inline void dvdtr(int u){
    vis[u]=1;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        cent=0;
        fcent(to,to,siz[to]);
        dfa[cent]=u;
        dvdtr(cent);
    }
}
//点分树操作
inline void modify(int x){
    b[x]=!b[x];
    int op=b[x],u=x;
    //记得记录修改点本体的影响
    if(pqch[u].siz()>1){
        ans.erase(pqch[u].top()+pqch[u].top2());
    }
    if(op) tot++,pqch[u].push(0);
    else tot--,pqch[u].erase(0);
    if(pqch[u].siz()>1){
        ans.push(pqch[u].top()+pqch[u].top2());
    }
    while(dfa[u]){
        if(pqch[dfa[u]].siz()>1){
            ans.erase(pqch[dfa[u]].top()+pqch[dfa[u]].top2());
        }
        if(op){
            if(pqfa[u].siz()){
                int v=pqfa[u].top();
                pqch[dfa[u]].erase(v);
            }
            pqfa[u].push(qpath(x,dfa[u]));
            pqch[dfa[u]].push(pqfa[u].top());
        }
        else{
            int v=qpath(x,dfa[u]);
            if(pqfa[u].top()==v){
                pqch[dfa[u]].erase(v);
                pqfa[u].erase(v);
                if(pqfa[u].siz()) pqch[dfa[u]].push(pqfa[u].top());
            }
            else{
                pqfa[u].erase(v);
            }
        }
        if(pqch[dfa[u]].siz()>1){
            ans.push(pqch[dfa[u]].top()+pqch[dfa[u]].top2());
        }
        u=dfa[u];
    }
}
//预处理
inline void init(){
    hld1(1,1);
    hld2(1,1);
    fcent(1,1,n);
    dvdtr(cent);
    tot=0;
    rep(i,1,n){
        modify(i);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x,y);
    }
    init();
    cin>>m;
    char c;
    while(m--){
        cin>>c;
        if(c=='G'){
            if(!tot) cout<<-1<<endl;
            else if(tot==1) cout<<0<<endl;
            else cout<<ans.top()<<endl;
        }
        else{
            cin>>x;
            modify(x);
        }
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
