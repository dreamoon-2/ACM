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
int a[N];
inline void solve(){
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    int l=0,r=1e9;
    while(l<=r){
        int mid=l+r>>1;
        if(mid*n>a[1]){
            r=mid-1;
            continue;
        }
        int x=a[1]-mid*n,pd=0;
        if(x*n+mid<a[n]){
            r=mid-1;
        }
        else if(x*n+mid>a[n]){
            l=mid+1;
        }
        else{
            rep(i,1,n){
                if(mid*(n-i+1)+x*i!=a[i]){
                    cout<<"NO"<<endl;
                    return ;
                }
            }
            cout<<"YES"<<endl;
            return ;
        }
    }
    cout<<"NO"<<endl;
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
