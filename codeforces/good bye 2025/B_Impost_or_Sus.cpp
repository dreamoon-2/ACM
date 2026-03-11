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
inline void solve(){
    string s;
    cin>>s;
    int num=0,ans=0;
    if(s[0]=='u') ans++,s[0]='s';
    rep(i,0,s.size()-1){
        if(s[i]=='u') num++;
        else{
            ans+=num/2;
            num=0;
        }
    }
    if(num)
    ans+=(num-1)/2+1;
    cout<<ans<<endl;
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
