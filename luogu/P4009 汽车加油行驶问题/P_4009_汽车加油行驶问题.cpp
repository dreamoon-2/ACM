#include<bits/stdc++.h>
//#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=100+5;
int n,m;
int a[N][N],b[N][N][12];
struct node{
    int x,y,v,s;
    bool operator < (const node &k) const {
        return k.s<s;
    }
};
priority_queue<node > q;
inline void solve(){
    int c,v1,v2,v3;
    cin>>n>>c>>v1>>v2>>v3;
    rep(i,1,n){
        rep(j,1,n){
            rep(l,0,10)
            b[i][j][l]=1e9;
            cin>>a[i][j];
        }
    }
    q.push((node){1,1,c,0});
    b[1][1][c]=1;
    int ans=0;
    while(!q.empty()){
        node k=q.top();
        q.pop();
        int x=k.x,y=k.y,v=k.v,s=k.s;
        if(x==n&&y==n){
            ans=s;
            break;
        }
        if(a[x][y]) v=c,s+=v1;
        if(!v){
            v=c,s+=v1+v3;
        }
        if(x<n&&s<b[x+1][y][v-1]){
            b[x+1][y][v-1]=s;
            q.push((node){x+1,y,v-1,s});
        }
        if(y<n&&s<b[x][y+1][v-1]){
            b[x][y+1][v-1]=s;
            q.push((node){x,y+1,v-1,s});
        }
        if(x>1&&s+v2<b[x-1][y][v-1]){
            b[x-1][y][v-1]=s+v2;
            q.push((node){x-1,y,v-1,s+v2});
        }
        if(y>1&&s+v2<b[x][y-1][v-1]){
            b[x][y-1][v-1]=s+v2;
            q.push((node){x,y-1,v-1,s+v2});
        }
    }
    cout<<ans<<endl;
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
