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
int a[N],b[N],c[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
        a[n+i]=a[i];
    }
    rep(i,1,n){
        cin>>b[i];
        b[i+n]=b[i];
    }
    rep(i,1,n){
        cin>>c[i];
        c[i+n]=c[i];
    }
    int t=0,num1=0,num2=0;
    rep(i,0,n-1){
        int pd=0;
        rep(j,1,n){
            if(a[j]>=b[i+j]){
                pd=1;
                break;
            }
        }
        if(!pd) num1++;
    }
    
    rep(i,0,n-1){
        int pd=0;
        rep(j,1,n){
            if(b[j]>=c[i+j]){
                pd=1;
                break;
            }
        }
        if(!pd) num2++;
    }
    cout<<num1*num2*n<<endl;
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
