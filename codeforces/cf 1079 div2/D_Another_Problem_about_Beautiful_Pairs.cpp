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
const int N=2e5+5;
const int INF=LLONG_MAX; 
long long n,m;
long long a[N];
vector<int > b[N];
int c[N];
inline void solve(){
	int x,y,k,t,u,v,l,r,ans=0;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        if(a[i]<n) b[a[i]].push_back(i);
    }
    rep(i,1,n-1){
        if(b[i].empty()) continue;
        for(int j=i;j*i<=n-1;j++){
            if(b[j].empty()) continue;
            v=i*j;
            for(int l : b[i]){
                c[l]=1;
            }
            for(int l : b[j]){
                if(l-v>=0&&c[l-v]) ans++;
                if(i!=j&&l+v<=n&&c[l+v]) ans++;
            }
            for(int l : b[i]){
                c[l]=0;
            }
        }
    }
    rep(i,1,n){
        if(a[i]<n){
            if(!b[a[i]].empty()) b[a[i]].clear();
        }
    }
    cout<<ans<<endl;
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
