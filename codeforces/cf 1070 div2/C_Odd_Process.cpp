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
int a[N],b[N],pb[N],pa[N];
inline void solve(){
    cin>>n;
    int x;
    rep(i,1,n){
        cin>>x;
        if(x&1)
        a[++a[0]]=x;
        else 
        b[++b[0]]=x;
    }
    sort(a+1,a+a[0]+1,greater<int >() );
    sort(b+1,b+b[0]+1,greater<int >());
    rep(i,1,a[0]) pa[i]=pa[i-1]+a[i];
    rep(i,1,b[0]) pb[i]=pb[i-1]+b[i];
    /*rep(i,1,a[0]) cout<<pa[i]<<' ';
    cout<<'a'<<endl;*/
    rep(i,1,n){
        if(!a[0]) cout<<0<<' ';
        else if(i<=b[0]+1){
            cout<<a[1]+pb[i-1]<<' ';
        }
        else{
            x=i-b[0];
            if(x&1){
                if(a[0]<3) cout<<'0'<<' ';
                else{
                    cout<<pb[b[0]]+a[1]<<' ';
                }
            }
            else{
                if(i==n||!b[0]) cout<<'0'<<' ';
                else{
                    cout<<pb[b[0]-1]+a[1]<<' ';
                }
            }
        }
    }
    fill(pa,pa+a[0]+1,0);
    fill(pb,pb+b[0]+1,0);
    a[0]=b[0]=0;
    cout<<endl;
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
