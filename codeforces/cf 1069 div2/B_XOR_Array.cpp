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
int a[N],p;
inline void solve(){
    int l,r;
     cin>>n>>l>>r;
     rep(i,1,n){
        if(i==r) a[i]=a[l-1];
        else a[i]=i;
        cout<<(a[i]^a[i-1])<<' ';
     }
     cout<<endl;
     /*rep(i,1,n){
        cout<<a[i]<<' ';
     }
     cout<<endl;*/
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
