#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl;
#define endl '\n'
#define PTT pair <int ,int >
#define fi first
#define se second

using namespace std;
const int p = 998244353;
const int N=1e6+5;

int n,f[N],siz[N],dep[N],fath[N],num,head[N];
pair<int ,int > a[N];
struct edge{
    int to,next;
}e[N];

/*inline void edd(int x,int y){
    e[++num].next=head[x];
    e[num].to=y;
    head[x]=num;
}
inline void init(){
    rep(i,1,n){
        f[i]=i;
        siz[i]=1;
    }
}
inline int find(int x)
{
    if (f[x] == x)return x;
    else return f[x] = find(f[x]);
}*/
//inline int qpow(int x, int y)
//{
//    int res = 1;
//    while(y)
//    {
//        if (y & 1) res = (res * x) % p;
//        x = (x * x) % p;
//        y >>= 1;
//    }
//    return res % p;
//}
/*inline void dfs(int u,int fa){
    fath[u]=fa;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==fa) continue;
        dep[to]=dep[u]+1;
        dfs(to,u);
    }
}*/
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int x,y;
    cin>>n;
//    rep(i,1,n-1){
//        cin>>a[i].fi>>a[i].se;
//    }
    rep(i,1,n-1){
        cin>>x>>y;
        /*edd(x,y);
        edd(y,x);*/
    }
    /*dfs(1,1);
    init();*/
    int pd=0,ans=1,ansc=1;
    
    if(pd) cout<<'0'<<endl;
    else cout<<ans<<endl;
    //cout<<ansc<<endl;
}
