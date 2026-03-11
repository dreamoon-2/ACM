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
int n,m;
int ans=0;
inline void dfs(int x){
    int k=x/3,t=x%3;
    ans+=t;
    if(k>=2){
        ans+=2;
        dfs(k-2);
    }
    else ans+=k;
}
inline void solve(){
    cin>>n;
    n--;
    ans++;
    dfs(n);
    cout<<ans<<endl;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
