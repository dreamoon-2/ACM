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
int a[N],b[N];
inline void solve(){
    cin>>n;
    rep(i,0,n) b[i]=0;
    rep(i,1,n){
        cin>>a[i];
        b[a[i]]++;
    }
    if(!b[0]){
        cout<<"NO"<<endl;
    }
    else if(b[0]==1){
        cout<<"YES"<<endl;
    }
    else{
        if(!b[1]){
            cout<<"NO"<<endl;
        }
        else cout<<"YES"<<endl;
    }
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
