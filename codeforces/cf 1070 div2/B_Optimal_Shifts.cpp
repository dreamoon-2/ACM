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
inline void solve(){
    cin>>n;
    string s;
    cin>>s;
    int num,ans,pd,x;
    ans=num=x=pd=0;

    rep(i,0,s.size()-1){
        if(s[i]=='0'){
            if(!pd) x++;
            num++;
            ans=max(ans,num);
        }
        else pd=1,num=0;
    }
    cout<<max(ans,num+x)<<endl;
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
