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
    int a[2],b[2];
    cin>>a[0]>>a[1];
    int x=1,t=0;
    b[0]=a[0];
    b[1]=a[1];
    int num=0,ans=0;
    while(1){
         b[t]-=x;
         if(b[t]<0){
            ans=num;
            break;
         }
         num++;
         t++;
         t%=2;
         x<<=1;
         //cout<<x<<' '<<t<<' '<<num<<' '<<b[t]<<endl;
    }
    t=1,num=0;
    x=1;
    //cout<<ans<<' ';
    while(1){
         a[t]-=x;
         if(a[t]<0){
            ans=max(ans,num);
            break;
         }
         num++;
         t++;
         t%=2;
         x<<=1;
    }
    cout<<ans<<endl;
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
