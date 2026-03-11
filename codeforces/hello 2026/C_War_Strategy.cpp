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
int n,m,k;
inline void solve(){
    cin>>n>>m>>k;
    int x=m/3+1,mn,mx,l,r,ans=1,num=0;
    l=min(n-k,k-1);
    r=max(n-k,k-1);
    m++;
    while(r){
        if(l){
            r--;
            m-=2;
            ans++;
            if(m<0){
                cout<<ans-1<<endl;
                return ;
            }
            else if(!m){
                cout<<ans<<endl;
               return ;
            }
            l--;
            m--;
            ans++;
            if(!m){
                cout<<ans<<endl;
                return ;
            }
        }
        else{
            r--;
            m-=2;
            ans++;
            if(m<0){
                cout<<ans-1<<endl;
                return ;
            }
            else if(!m){
                cout<<ans<<endl;
                return ;
            }
        }
    }
    cout<<n<<endl;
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
