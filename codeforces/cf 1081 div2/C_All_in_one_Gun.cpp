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
int a[N],pa[N];
inline void solve(){
	int x,y,k,t,u,v,r,h;
    cin>>n>>h>>k;
    int sum=0;
    rep(i,1,n){
        cin>>a[i];
        sum+=a[i];
        pa[i]=pa[i-1]+a[i];
    }
    int ans=h/sum*(n+k);
    h%=sum;
    if(!h){
        cout<<ans-k<<endl;
        return ;
    }
    sum=0;
    int mx=0;
    rep(i,1,n){
        sum+=a[i];
        if(sum>=h){
            k=i;
            rep(j,i,n) mx=max(mx,a[j]);
            break;
        }
    }
    int l=k;
    /*cout<<"mx"<<mx<<endl;
    cout<<"ans"<<ans<<endl;*/
    rep(i,1,k-1){
        if(mx>a[i]){
            v=mx-a[i];
            t=lower_bound(pa+i,pa+k+1,h-v)-pa;
            if(t<l) l=t;
        }
    }
    cout<<ans+l<<endl;
    fill(a+1,a+n+1,0);
    fill(pa+1,pa+n+1,0);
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
