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
const int mod=998244353;
int n,m;
int a[N],f[N];
inline void init(){
    int v=1;
    f[0]=1;
    rep(i,1,50){
        v=v*i%mod;
        f[i]=v;
    }
}
inline int qpow(int x,int t){
    int v=1;
    while(t){
        if(t&1) v=v*x%mod;
        x=x*x%mod;
        t>>=1;
    }
    return v;
}
inline void solve(){
    cin>>n;
    int x,maxn=0,v=0,u=0;
    rep(i,0,n){
        cin>>a[i];
        if(i)
        maxn=max(a[i],maxn);
    }
    rep(i,1,n){
        if(a[i]==maxn) v++;
        else{
            a[0]-=maxn-1-a[i];
            u++;
        }
    }
    if(a[0]<0){
        cout<<0<<endl;
        return ;
    }
    //cout<<a[0]<<' '<<v<<' '<<u<<endl;
    if(a[0]>u){
        a[0]-=u;
        v=a[0]%n;
        x=1;
        dep(i,n,n-v+1){
            x=x*i%mod;
        }
        //cout<<x<<endl;
        rep(i,1,v) x=x*qpow(i,mod-2)%mod;
        //cout<<qpow(2,mod-2)*2%mod<<endl;
        x=x*f[v]%mod*f[n-v]%mod;
    }
    else{
        x=1;
        
        u-=a[0];
        dep(i,n-v,n-v-a[0]+1){
            x=x*i%mod;
        }
        v+=a[0];

        rep(i,1,a[0]) x=x*qpow(i,mod-2)%mod;
        x=x*f[v]%mod*f[n-v]%mod;
    }
    cout<<x<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    init();
    cin>>T;
    while(T--){
        solve();
    }
}
