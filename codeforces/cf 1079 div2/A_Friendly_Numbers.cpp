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
int a[N],b[N];
inline void init(){
    rep(i,1,10){
        b[i]=b[i-1]*10+9;
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    x=n;
    dep(i,10,1){
        x=n/b[i];
        if(x>9){
            cout<<0<<endl;
            return ;
        }
        n-=x*b[i];
    }
    if(n) cout<<0<<endl;
    else cout<<10<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    init();
    cin>>T;
    while(T--){
        solve();
    }
}
