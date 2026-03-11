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
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>l>>r;
    rep(i,1,n){
        cin>>a[i];
    }
    int mn=0;
    if(l==0&&r==n){
        a[0]=1e9;
        mn=0;
        rep(i,l+1,r){
            if(a[i]<a[mn]) mn=i;
        }
        rep(j,mn,r) cout<<a[j]<<' ';
        rep(j,l+1,mn-1) cout<<a[j]<<' ';
        cout<<endl;
        return ;
    }
    a[0]=1e9;
    mn=0;
    rep(i,l+1,r){
        if(a[i]<a[mn]) mn=i;
    }
    int pd=0;
    rep(i,1,n){
        if(i>l&&i<=r) continue;
        if(a[mn]<a[i]&&!pd){
            pd=1;
            rep(j,mn,r) cout<<a[j]<<' ';
            rep(j,l+1,mn-1) cout<<a[j]<<' ';
        }
        cout<<a[i]<<' ';
    }
    if(!pd){
        pd=1;
        rep(j,mn,r) cout<<a[j]<<' ';
        rep(j,l+1,mn-1) cout<<a[j]<<' ';
    }
    cout<<endl;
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
