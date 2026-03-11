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
int n,m,a[N],f[N];
PII edg[N];
inline void init(){
    rep(i,1,n) f[i]=i;
}
inline int find(int x){
    return f[x]==x?x:f[x]=find(f[x]);
}
inline void connect(int x,int y){
    int X=find(x),Y=find(y);
    if(X!=Y) f[X]=Y;
}
inline void solve(){
    cin>>n>>m;
    rep(i,1,n) cin>>a[i];
    rep(i,1,m){
        cin>>edg[i].fi>>edg[i].se;
    }
    int l=1,r=1e9;
    while(l<r){
        int mid=l+r>>1;
        rep(i,1,m){
            if(edg[i].fi<=mid&&mid<edg[i].se) continue;
            connect(edg[i].fi,edg[i].se);
        }
        rep(i,1,n){
            if(a[i]<=mid){
                
            }
        }
    }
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
