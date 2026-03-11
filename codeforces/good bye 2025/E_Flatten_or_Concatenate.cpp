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
    cin>>n;
    int l=1,r=n,x=0,k=0,p;
    while(l<r){
        int mid=(l+r)>>1;
        if((l+r)&1){
            cout<<"? "<<l<<' '<<mid<<endl;
            CF;
            cin>>x;
            cout<<"? "<<mid+1<<' '<<r<<endl;
            CF;
            cin>>k;
            if(x>k) r=mid;
            else l=mid+1;
        }
        else{
            cout<<"? "<<l<<' '<<mid-1<<endl;
            CF;
            cin>>x;
            cout<<"? "<<mid+1<<' '<<r<<endl;
            CF;
            cin>>k;
            if(x>k) r=mid;
            else l=mid;
        }
        
    }
    cout<<"? "<<l<<' '<<r<<endl;
    CF;
    cin>>x;
    cout<<"! "<<x<<endl;
    CF;
    return ;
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
