#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=5e5+5;
int n,m;
struct node{
    int t,l,r;
}a[N];
int b[N];
inline void solve(){
    int h;
    cin>>n>>h;
    int t=0,l=h,r=h,pd=0;
    rep(i,1,n){
        cin>>a[i].t>>a[i].l>>a[i].r;
        l-=a[i].t-t;
        r+=a[i].t-t;
        l=max(0ll,l);
        if(r<a[i].l||l>a[i].r) pd=1;
        r=min(r,a[i].r);
        l=max(l,a[i].l);
        t=a[i].t;
        //cout<<l<<' '<<r<<endl;
    }
    if(pd) cout<<"No"<<endl;
    else cout<<"Yes"<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}
