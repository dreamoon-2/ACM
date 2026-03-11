#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=n;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=5e5+5;
int n,m,num,tot;
int b[N];
inline void solve(){
    cin>>n;
    if(n==1) cout<<1<<endl;
    else if(n==2){
        cout<<9<<endl;
    }
    else{
        int x=n;
        n*=n;
        cout<<max(n+n-1+n-2+n-x-1,n-1+n-x-1+n-x+n-x-2+n-2*x-1)<<endl;
    }
}
signed main()
{
    /*
    ios::sync_sith_stdio(false);
    cin.tie(0);
    */
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}