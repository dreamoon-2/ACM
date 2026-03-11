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
int a[N],b[N],d[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        b[a[i]]=i;
    }
    string s;
    cin>>s;
    if(s[0]=='1'||s[n-1]=='1'||s[b[1]-1]=='1'||s[b[n]-1]=='1'){
        cout<<-1<<endl;
        return ;
    }
    cout<<5<<endl;
    cout<<1<<' '<<b[1]<<endl;
    cout<<1<<' '<<b[n]<<endl;
    cout<<b[1]<<' '<<n<<endl;
    cout<<b[n]<<' '<<n<<endl;
    cout<<min(b[1],b[n])<<' '<<max(b[1],b[n])<<endl;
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
