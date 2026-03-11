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
int a[N],b[N];
queue<PII> q;
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    rep(i,1,n){
        cin>>a[i];
    }
    sort(a+1,a+n+1);
    int nn=unique(a+1,a+n+1)-a-1;
    rep(i,1,nn){
        if(a[i]!=1)
        q.push(PII(a[i],1));
        b[a[i]]=1;
    }
    while(!q.empty()){
        PII px=q.front();
        q.pop();
        rep(i,1,nn){
            if(px.fi*a[i]>n) break;
            if(b[px.fi*a[i]]) continue;
            b[px.fi*a[i]]=px.se+1;
            q.push(PII(a[i]*px.fi,px.se+1));
        }
    }
    rep(i,1,n){
        if(!b[i]) cout<<-1<<' ';
        else cout<<b[i]<<' ';
        b[i]=0;
    }
    cout<<endl;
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
