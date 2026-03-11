#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=5e5+5;
int n,m;
int a[N];
inline void solve(){
    cin>>n;
    int num=0,x;
    rep(i,1,n){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int pd=0;
    rep(i,1,n){
        if(i&1&&i>1&&a[i]!=a[i-1]) pd=1; 
    }
     fill(a+1,a+n+1,0);
     if(pd) cout<<"NO"<<endl;
     else cout<<"YES"<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}
