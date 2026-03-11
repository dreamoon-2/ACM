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
int n,m,k;
int a[N],b[N],c[N];
struct node{
    int x,y,t;
    bool operator < (const node &k) const {
        return x<k.x;
    }
}g[N];
priority_queue<int > q;
inline void solve(){
    cin>>n>>m>>k;
    int x,y;
    rep(i,1,m){
        cin>>a[i];
    }
    sort(a+1,a+m+1);
    rep(i,1,n){
        cin>>g[i].x>>x>>y;
        g[i].y=y-x;
        g[i].t=i;
        k-=x;
    }
    sort(g+1,g+n+1);
    int t=1,ans=0;
    rep(i,1,m){
        while(t<=n&&g[t].x<=a[i]){
            q.push(g[t].y);
            t++;
        }
        if(!q.empty()) q.pop(),ans++;
    }
    for(;t<=n;t++) q.push(g[t].y);
    while(!q.empty()) c[++c[0]]=q.top(),q.pop();
    //cout<<'a'<<ans<<' '<<k<<endl;
    sort(c+1,c+c[0]+1);
    rep(i,1,c[0]){
        k-=c[i];
        //cout<<k<<' '<<c[i]<<endl;
        if(k<0) break;
        ans++;
    }
    cout<<ans<<endl;
    c[0]=0;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
