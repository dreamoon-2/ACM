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
struct node{
    int x,y;
    bool operator < (const node &k) const{
        return y>k.y;
    }
}a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r,mx=0;
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i].x>>x>>y;
        a[i].y=a[i].x*x-y;
        a[i].x*=(x-1);
        mx+=a[i].x;
    }
    sort(a+1,a+n+1);
    m-=mx;
    if(m<=0){
        cout<<0<<endl;
        return ;
    }
    if(a[1].y<=0){
        cout<<-1<<endl;
        return ;
    }
    if(m%a[1].y){
        m=m/a[1].y+1;
    }
    else m=m/a[1].y;
    cout<<m<<endl;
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
