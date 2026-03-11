#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
int n,m,num=0;
int fa[N],d[N],head[N],sonm[N],b[N],c[N];
vector<int > dis[N];
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void dfs(int u,int f){
    fa[u]=f;
    dis[d[u]].push_back(u);
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==f) continue;
        d[to]=d[u]+1;
        dfs(to,u);
        sonm[u]++;
    }
}
vector<int > ansp[N];
inline void solve(){
    cin>>n;
    int x,y;
    rep(i,1,n) dis[i].clear();
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y);
        edd(y,x);
    }
    d[1]=1;
    dfs(1,0);
    int pos=1,ans=0;
    ansp[1].push_back(1);
    b[1]=1;
    deque<int > q;
    rep(i,2,n){
        if(dis[i].size()){
            int len=dis[i].size()+1;
            //cout<<'a'<<i<<' '<<x<<endl;
            rep(l,1,len)  if(c[l]) q.push_back(l);
            rep(l,1,len) {
                if(!c[l]) q.push_back(l);
            }

            for(int u : dis[i-1]){
                //cout<<'b'<<u<<endl;
                y=0;
                for(int j=head[u];j;j=e[j].next){
                    
                    int to=e[j].to;
                    if(to==fa[u]) continue;
                    //cout<<'b'<<u<<' '<<to<<' '<<q.front()<<endl;
                    x=q.front();
                    if(x==b[u]){
                        y=x;
                        q.pop_front();
                        //cout<<'b'<<u<<' '<<to<<' '<<q.front()<<endl;
                    }
                    x=q.front();
                    c[x]=1;
                    ansp[x].push_back(to);
                    b[to]=x;
                    ans=max(ans,x);
                    q.pop_front();
                    
                }
                if(y) q.push_front(y);
                //cout<<q.front()<<endl;
            }
            while(!q.empty()) q.pop_front();
            
        }
        else break;
    }
    cout<<ans<<endl;
    for(int i=1;i<=ans;i++){
        cout<<ansp[i].size();
        for(auto j : ansp[i]){
            cout<<' '<<j;
        }
        cout<<endl;
        ansp[i].clear();
    }
    fill(head,head+n+1,0);
    fill(sonm,sonm+n+1,0);
    fill(b,b+n+1,0);
    fill(c,c+n+1,0);
    num=0;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
