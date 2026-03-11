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
    cin>>n>>m;
    if(m<n||m>n+n-1){
        cout<<"NO"<<endl;
        return ;
    }
    
    if(n==1){
        if(m!=1) cout<<"NO"<<endl;
        else {
            cout<<"YES"<<endl;
            cout<<"1 1"<<endl;
        }
        return ;
    }
    cout<<"YES"<<endl;
    x=(m-n)+1;
    if(x==1){
        cout<<"1 1 ";
    }
    if(x==2){
        cout<<"1 2 1 2 ";
    }
    else if(x>2){
        cout<<'1'<<' '<<'2'<<' ';
        rep(i,3,x){
            cout<<i<<' '<<i-2<<' ';
        }
        cout<<x<<' '<<x-1<<' ';
    }
    rep(i,x+1,n) cout<<i<<' '<<i<<' ';
    cout<<endl;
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
