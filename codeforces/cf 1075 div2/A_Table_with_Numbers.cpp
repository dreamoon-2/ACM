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
int n,m;
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>l>>r;
    int pd=0;
    u=min(l,r);
    v=max(l,r);
    int sum=n,ans=0;
    k=y=0;
    rep(i,1,n){
        cin>>x;
        if(x<=u) k++;
        else if(x<=v) y++;
    }
    ans+=min(k,y);
    k-=ans,y-=ans;
    cout<<ans+k/2<<endl;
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
