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
const int INF=LLONG_MAX; 
int n,m,num,tot;
int a[N],head[N],pd;
vector<int > p;
struct edge{
    int next,to;
}e[N<<1];
inline void edd(int x,int y){
    e[++num]=(edge){head[x],y},head[x]=num;
}
inline void dfs(int u,int f){
    if(tot==n-1){
        cout<<"! "<<u<<endl;
        return ;
    }
    p.push_back(u);
    int x;
    if(p.size()==2){
        cout<<"? "<<p[0]<<' '<<p[1]<<endl;
        CF;
        cin>>x;
        if(x){
            cout<<"? "<<p[0]<<' '<<p[0]<<endl;
            CF;
            cin>>x;
            if(x){
                cout<<"! "<<p[0]<<endl;
            }
            else cout<<"! "<<p[1]<<endl;
            pd=1;
            return ;
        }
        else{
            tot+=2;
        }
        p.clear();
    }
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==f) continue;
        dfs(to,u);
        if(pd) return ;
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n-1){
        cin>>x>>y;
        edd(x,y),edd(y,x);
    }
    tot=0,pd=0;
    dfs(1,1);
    p.clear();
    num=0;
    fill(head,head+n+1,0);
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
