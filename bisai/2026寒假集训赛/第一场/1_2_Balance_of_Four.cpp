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
const int M=6e6+5;
int n,m,a[N];
unordered_map<int ,PII > mp;
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    int pd=0,m=min(n,5000ll);
    rep(i,1,m){
        rep(j,i+1,m){
            int x=a[i]+a[j];
            PII t=mp[x];
            if(!t.fi){
                mp[x]=PII(i,j);
            }
            else{
                if(i==t.se||i==t.fi||j==t.fi||j==t.se){
                    continue;
                }
                pd=1;
                cout<<"YES"<<endl;
                cout<<i<<' '<<j<<' '<<t.fi<<' '<<t.se<<endl;
                return ;
            }
        }
    }
    cout<<"NO"<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    while(T--){
        solve();
    }
}
