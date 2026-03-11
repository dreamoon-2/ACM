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
int f[N];
inline void solve(){
    cin>>n;
    string s;
    int t=0,pd=0,ans=1e9,num=0;
    cin>>s;
    dep(i,n-1,0){
        f[i]=f[i+1];
        if(s[i]=='(') f[i]++;
    }
    rep(i,0,n-1){
        if(s[i]==')'){
            num++;
        }
        else{
            if(num&&f[i]>1){
                ans=min(num,ans);
            }
            num=0;
        }
    }
    if(ans==1e9){
        cout<<-1<<endl;
    }
    else cout<<n-2<<endl;
    fill(f,f+n+1,0);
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
