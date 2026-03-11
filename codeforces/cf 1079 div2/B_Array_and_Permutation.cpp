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
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        c[a[i]]=i;
    }
    rep(i,1,n){
        cin>>b[i];
    }
    int pd=0;
    rep(i,2,n){
        if(b[i]==b[i-1]){
            continue;
        }
        else{
            if(c[b[i]]>=c[b[i-1]]) continue;
            else pd=1;
        }
    }
    if(pd) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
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
