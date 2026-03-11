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
inline void solve(){
	int x,y,k,t,u,v,l,r,pd=0;

    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        b[i]=a[i];
        if(a[i]<a[i-1]) pd=1;
    }
    if(!pd){
        cout<<-1<<endl;
        return ;
    }
    sort(b+1,b+n+1);
    int ans=1e9;
    rep(i,1,n){
        if(b[i]!=a[i])
        ans=min(ans,max(a[i]-b[1],b[n]-a[i]));
    }
    cout<<ans<<endl;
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
