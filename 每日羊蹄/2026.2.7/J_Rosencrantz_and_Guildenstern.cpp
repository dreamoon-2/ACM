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
const int N=1e6+5;
const int INF=LLONG_MAX; 
int n,m,p;
int a[N],pos[N],ans;
inline int qpow(int x,int k){
    int res=1;
    while(k){
        if(k&1) res=(res*x)%p;
        x=(x*x)%p;
        k>>=1;
    }
    return res;
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>p>>x>>y>>m;
    t=1;
    
    rep(i,0,p-1){
        pos[i]=-1;
    }
    pos[1]=0;
    rep(i,1,p){
        t=(t*x)%p;
        if(t==1){
            r=i;
            break;
        }
        pos[t]=i;
    }
    
    int cyc=r*p;
    rep(i,1,p-1){
        int v=qpow(i,p-2)*y%p;
        if(pos[v]>-1){
            int res=((pos[v]-i)*p+i)%cyc;
            if(res<0) res+=cyc;
            if(res<=m) ans+=(m-res)/cyc+1;
        }
    }
    cout<<ans<<endl;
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
