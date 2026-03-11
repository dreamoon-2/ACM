#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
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
int n,m;
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    x=0;
    string s;
    cin>>s;
    rep(i,0,n-1) if(s[i]=='1') x++;
    if(n&1){
        if(x&1){
            cout<<-1<<endl;
        }
        else{
            cout<<x<<endl;
            rep(i,0,n-1){
                if(s[i]=='1') cout<<i+1<<' ';
            }
            if(x)
            cout<<endl;
        }
    }
    else{
        if(x&1){
            cout<<n-x<<endl;
            rep(i,0,n-1){
                if(s[i]=='0') cout<<i<<' ';
            }
            if(n-x)
            cout<<endl;
        }
        else{
            cout<<x<<endl;
            rep(i,0,n-1){
                if(s[i]=='1') cout<<i+1<<' ';
            }
            if(x)
            cout<<endl;
        }
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
