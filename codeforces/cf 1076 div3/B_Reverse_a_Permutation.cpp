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
int n,m;
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    
    rep(i,1,n){
        if(n-i+1==a[i]){
            continue;
        }
        else{
            rep(j,i+1,n){
                if(a[j]==n-i+1){
                    //cout<<i<<' '<<j<<endl;
                    reverse(a+i,a+j+1);
                    break;
                }
            }
            break;
        }
    }
    rep(i,1,n){
        cout<<a[i]<<' ';
    }
    cout<<endl;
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
