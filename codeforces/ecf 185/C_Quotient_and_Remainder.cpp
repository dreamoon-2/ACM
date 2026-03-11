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
int b[N],a[N];
inline void solve(){
    int p,ans=0;
    cin>>n>>p;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n){
        cin>>b[i];
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    int pos=n;
    rep(i,1,n){
        int t=upper_bound(a+1,a+n+1,(p-b[i])/(b[i]+1))-a;
        t--;
        //cout<<'a'<<t<<endl;
        if(t<1) break;
        if(t>pos){
            ans++;
            pos--;
        }
        else{
            ans++;
            pos=t-1;
        }
        if(!pos) break;
    }
    cout<<ans<<endl;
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