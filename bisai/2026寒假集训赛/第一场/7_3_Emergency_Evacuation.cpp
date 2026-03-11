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
int n,m,r,s,p;
int a[N];
inline void solve(){
    cin>>r>>s>>p;
    int x,y;
    rep(i,1,p){
        cin>>x>>y;
        a[i]=r-x+1+((y>s)?(y-s):(s-y+1));
    }
    sort(a+1,a+p+1);
    rep(i,2,p){
        if(a[i]<=a[i-1]) a[i]=a[i-1]+1;
    }
    cout<<a[p]<<endl;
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
