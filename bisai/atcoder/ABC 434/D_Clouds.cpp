#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=2000+5;
const int M=5e5+5;
int n,m;
int a[N][N],b[N][N];
struct node{
    int x1,y1,x2,y2;
}q[M];
inline void solve(){
    cin>>n;
    int x1,x2,y1,y2;
    rep(i,1,n){
        cin>>x1>>x2>>y1>>y2;
        b[x1][y1]++;
        b[x1][y2+1]--;
        b[x2+1][y1]--;
        b[x2+1][y2+1]++;
        q[i]=(node){x1,y1,x2,y2};
    }
    int sum=0;
    rep(i,1,2000){
        rep(j,1,2000){
            a[i][j]=b[i][j]+a[i-1][j]+a[i][j-1]-a[i-1][j-1];
            if(a[i][j]){
                sum++;
                //cout<<i<<' '<<j<<' '<<a[i][j]<<endl;
            }
        }
    }
    rep(i,0,2001){
        rep(j,0,2001){
            b[i][j]=0;
            if(a[i][j]>1) a[i][j]=0;
        }
    }
    rep(i,1,2000){
        rep(j,1,2000){
            b[i][j]=a[i][j]+b[i][j-1]+b[i-1][j]-b[i-1][j-1];
        }
    }
    //cout<<sum<<endl;
    rep(i,1,n){
        x1=q[i].x1;
        x2=q[i].x2;
        y1=q[i].y1;
        y2=q[i].y2;
        cout<<2000*2000-sum+(b[x2][y2]-b[x2][y1-1]-b[x1-1][y2]+b[x1-1][y1-1])<<endl;
    }
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T;
    T=1;
    while(T--){
        solve();
    }
}
