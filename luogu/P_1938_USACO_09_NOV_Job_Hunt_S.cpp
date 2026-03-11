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
int n,m,num,tot,d,p,c,f,s;
int a[N],head[N],b[N],dis[N],cnt[N];
struct edge{
    int next,to,v;
}e[N<<1];
inline void edd(int x,int y,int v){
    e[++num]=(edge){head[x],y,v},head[x]=num;
}
inline int dij(){
    fill(dis,dis+c+1,INF);
    fill(b,b+c+1,0);
    fill(cnt,cnt+c+1,0);
    queue<int > q;
    q.push(s);
    dis[s]=-d;
    int pd=0,ans=-d;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        if(pd) break;
        b[u]=0;
        vep(i,u){
            int to=e[i].to;
            if(dis[u]+e[i].v<dis[to]){
                if(!b[to]) b[to]=1;
                dis[to]=dis[u]+e[i].v;
                ans=min(ans,dis[to]);
                cnt[to]=cnt[u]+1;
                q.push(to);
                if(cnt[to]==c+1){
                    pd=1;
                    break;
                }
            }
        }
    }
    if(pd) return -1;
    return -ans;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>d>>p>>c>>f>>s;
    rep(i,1,p){
        cin>>x>>y;
        edd(x,y,-d);
    }
    rep(i,1,f){
        cin>>x>>y>>v;
        edd(x,y,-d+v);
    }
    cout<<dij();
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
