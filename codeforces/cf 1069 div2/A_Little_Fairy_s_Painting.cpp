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
int a[N],b[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int nn=unique(a+1,a+n+1)-a-1;
    //cout<<nn<<endl;
    int x=lower_bound(a+1,a+nn+1,nn)-a;
    //cout<<'a'<<x<<endl;
    cout<<a[x]<<endl;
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
