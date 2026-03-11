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
vector<int > ans;
inline void solve(){
    cin>>n;
    string s;
    cin>>s;
    int x=0;
    rep(i,0,n-1){
        if(s[i]=='1') x++;
    }
    if(x==n||!x){
        cout<<"Bob"<<endl;
        return ;
    }
    rep(i,0,n-1-x){
        if(s[i]=='1')
        ans.push_back(i+1);
    }
    rep(i,n-1-x+1,n-1){
        if(s[i]=='0')
        ans.push_back(i+1);
    }
    if(ans.size()==0){
        cout<<"Bob"<<endl;
        return ;
    }
    cout<<"Alice"<<endl;
    cout<<ans.size()<<endl;
    for(int i : ans){
        cout<<i<<' ';
    }
    cout<<endl;
    ans.clear();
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
