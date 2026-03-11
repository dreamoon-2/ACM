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
int n,m,num,tot;
int a[N],f[N],head[N];
int dfn[N],low[N],b[N],tp[N];
stack<int > st;
vector<vector<int> > ans; 
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void scc(int u){
    st.push(u);
    low[u]=dfn[u]=++tot;
    b[u]=1;
    vep(i,u){
        int to=e[i].to;
        if(!dfn[to]){
            scc(to);
            low[u]=min(low[u],low[to]);
        }
        else if(b[to]){
            low[u]=min(low[u],dfn[to]);
        }
    }
    if(low[u]==dfn[u]){
        vector<int > p;
        while(!st.empty()){
            int x=st.top();
            st.pop();
            p.push_back(x);
            b[x]=0;
            if(x==u) break;
        }
        sort(p.begin(),p.end());
        ans.push_back(p);
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    rep(i,1,m){
        cin>>x>>y;
        if(x==y) continue;
        edd(x,y);
    }
    rep(i,1,n){
        if(!dfn[i]) scc(i);
    }
    cout<<ans.size()<<endl;
    sort(ans.begin(),ans.end());
    for(auto i : ans){
        for(auto j : i){
            cout<<j<<' ';
        }
        cout<<endl;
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
