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
int a[N],b[N],c[N];
inline void ini(){
    int x=1;
    rep(i,1,64){
        x*=2;
        c[x]=1;
        if(x>=2e5) break;
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    a[n]=2,a[n-1]=1;
    rep(i,1,n-1){
        a[i]=i^2;
        b[a[i]]=1;
    }
    //a[1]=b[n]?(n-1):n;
    fill(b,b+n+1,0);
    if(c[n]){
        cout<<-1<<endl;
        return ;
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
    ini();
    cin>>T;
    while(T--){
        solve();
    }
}
