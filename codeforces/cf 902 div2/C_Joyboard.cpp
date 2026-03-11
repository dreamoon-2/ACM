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
int n,m,k;
inline void solve(){
    cin>>n>>m>>k;
    int a=1,b=n+m/n-1;
    if(k==1){
        cout<<a<<endl;
    }
    else if(k==2) cout<<b<<endl;
    else if(k==3) cout<<m-b<<endl;
    else cout<<0<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
