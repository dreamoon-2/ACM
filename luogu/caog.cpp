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
//#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m,num,tot,cent;
int a[N],head[N];
int siz[N],mxp[N],vis[N];
int fa[N],dep[N],top[N],mson[N];
int dfa[N];//dfa表示点分树中的父亲
struct edge{
    int next,to;
}e[N<<1];
inline void eddb(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
    e[++num]=(edge){head[y],x},head[y]=num;
}
//动态开点线段树
struct dyseg{
    int rt[N];
    struct seg{
        int l,r,sum;
    };
    vector<seg > tr;
    inline int segdd(int x){
        return x?x:(tr.push_back((seg){}),tr.size()-1);
    }
    inline void stt(){
        tr.push_back((seg){});
        /*rep(i,1,n){
            rt[i]=segdd(rt[i]);
        }*/
    }
    inline void up(int t){
        tr[t].sum=tr[tr[t].l].sum+tr[tr[t].r].sum;
    }
    inline void modify(int t,int l,int r,int q,int v){
        if(l==r){
            tr[t].sum+=v;//注意这里表示位置上的价值增减，是+不是=
            return ;
        }
        int mid=l+r>>1;
        if(q<=mid) modify(tr[t].l=segdd(tr[t].l),l,mid,q,v);
        else if(q>mid) modify(tr[t].r=segdd(tr[t].r),mid+1,r,q,v);
        up(t);
        }

    inline int query(int t,int l,int r,int ql,int qr){
        if(!t||qr<ql) return 0;
        if(ql<=l&&r<=qr){
            return tr[t].sum;
        }
        int mid=l+r>>1,sum=0;
        if(ql<=mid) sum+=query(tr[t].l,l,mid,ql,qr);
        if(qr>mid) sum+=query(tr[t].r,mid+1,r,ql,qr);
        return sum;
    }
}w1,w2;
//点分树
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
inline void divcentr(int u){
    vis[u]=1;
    vep(i,u){
        int to=e[i].to;
        if(vis[to]) continue;
        cent=0;
        fcent(to,to,siz[to]);
        dfa[cent]=u;
        divcentr(cent);
    }
}
//树剖求点距
inline void hld1(int u,int f){
    int x=0;
    siz[u]=1;
    fa[u]=f;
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
        sum+=dep[y]-dep[fa[top[y]]];
        y=fa[top[y]];
    }
    if(dep[x]>dep[y]) swap(x,y);
    return sum+dep[y]-dep[x];
}
//处理修改与询问
inline void modify(int x,int v){
    int u=x;
    while(u){
        /*cout<<w1.rt[u]<<' '<<w1.tr[w1.rt[u]].sum<<endl;
        cout<<x<<' '<<u<<' '<<qpath(x,u)<<' '<<v<<endl;*/
        w1.modify(w1.rt[u]=w1.segdd(w1.rt[u]),0,n-1,qpath(x,u),v);
        //cout<<w1.rt[u]<<'b'<<w1.tr[w1.rt[u]].sum<<endl;
        if(dfa[u]) w2.modify(w2.rt[u]=w2.segdd(w2.rt[u]),0,n-1,qpath(x,dfa[u]),v);
        u=dfa[u];
    }
}
inline int query(int x,int k){
    int u=x,ans=0;
    while(u){
        //cout<<w1.tr[w1.rt[u]].sum<<endl;
        ans+=w1.query(w1.rt[u],0,n-1,0,k-qpath(x,u));
        if(dfa[u]) ans-=w2.query(w2.rt[u],0,n-1,0,k-qpath(x,dfa[u]));
        //cout<<u<<' '<<ans<<endl;
        u=dfa[u];
    }
    return ans;
}
//初始化
inline void init(){
    //树剖
    hld1(1,1);
    hld2(1,1);
    //建点分树
    fcent(1,1,n);
    divcentr(cent);
    //动态开点线段树假节点预处理
    w1.stt();
    w2.stt();
    //初始化基础值
    rep(i,1,n) modify(i,a[i]);
    /*rep(i,1,n){
        cout<<dfa[i]<<' ';
    }
    cout<<endl;*/
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n-1){
        cin>>x>>y;
        eddb(x,y);
    }
    init();
    int op,ans=0;
    rep(i,1,m){
        cin>>op>>x>>y;
        x^=ans;
        y^=ans;
        if(!op){
            ans=query(x,y);
            cout<<ans<<endl;
        }
        else{
            modify(x,y-a[x]);
            a[x]=y;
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
