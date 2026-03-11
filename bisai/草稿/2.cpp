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
int b[N],a[N];
inline void solve(){
    cin>>n>>m;
    string s1,s2;
    cin>>s1>>s2;
    rep(i,0,n-1){
        a[i]=s1[i]-'0';
    }
    rep(i,0,m-1){
        b[i]=s2[i]-'0';
    }
    int ans=0;
    rep(i,0,n-m){
        int num=0;
        rep(j,0,m-1){
            num+=(a[i+j]-b[j]+10)%10;
        }
        ans=max(num,ans);
    }
    cout<<ans;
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

