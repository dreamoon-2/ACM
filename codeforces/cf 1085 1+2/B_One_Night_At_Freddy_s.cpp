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
int n,m;
int a[N],b[N],c[N];
inline void solve(){
	int x,y,k,t,u,v,l,r,T;
    cin>>n>>m>>T;
    rep(i,1,n){
        cin>>x;
        a[x]=1;
        r=x;
    }
    m=min(n+1,m);
    t=0;
    rep(i,1,T){
        t=0;
        c[0]=INF;
        rep(j,1,m){
            if(!b[j]&&c[j]<=c[t]){
                t=j;
            }
        }
        c[t]++;
        if(a[i]){
            c[0]=0;
            t=0;
            rep(j,1,m){
                if(c[j]>=c[t]) t=j;
            }
            c[t]=0;
            if(n<m) b[t]=1;
            n--;
        }
        /*rep(i,1,m){
            cout<<c[i]<<' ';
        }
        cout<<endl;*/
    }
    t=0;
    c[0]=0;
    rep(j,1,m){
        if(c[j]>c[t]) t=j;
    }
    cout<<c[t]<<endl;
    rep(i,0,m) b[i]=c[i]=0;
    rep(i,0,T) a[i]=0;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
