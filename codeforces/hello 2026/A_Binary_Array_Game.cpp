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
int c[N];
inline void solve(){
    cin>>n;
    int a=0,x,b=0;
    rep(i,1,n){
        cin>>c[i];
        if(c[i]) a=1;
        else b=1;
    }
    if(!c[1]&&!c[n]) cout<<"Bob"<<endl;
    else if(a&&!b) cout<<"Alice"<<endl;
    else if(a&&b){
        cout<<"Alice"<<endl;
    }
    else if(!a&&b){
        cout<<"Bob"<<endl;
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
