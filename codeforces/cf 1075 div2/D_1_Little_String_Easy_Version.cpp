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
const int INF=LLONG_MAX; 
int mod=1e9+7;
int n,m;
int a[N];

inline void solve(){
	int x=2,y,k,t,u,v,l,r;
    cin>>n>>m;
    string s;
    cin>>s;
    if(s[0]=='0'||s[n-1]=='0'){
        cout<<-1<<endl;
        return ;
    }
    if(m%2==0) m/=2;
    rep(i,1,n-2){
        if(s[i]=='1'){
            x=(x*2)%mod;
            if(m%2==0) m/=2;
        }
        else{
            x=(x*i)%mod;
            k=__gcd(i,m);
            m/=k;
        }
    }
    if(m==1){
        cout<<-1<<endl;
        return ;
    }
    cout<<x<<endl;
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
