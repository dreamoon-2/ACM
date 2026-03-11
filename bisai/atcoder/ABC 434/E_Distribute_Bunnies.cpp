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
    int l,r;
}c[N];
int a[N],b[N],d[N],f[N],siz[N];
inline int find(int x)
{
    return f[x]==x?x:f[x]=find(f[x]);
}
inline void connect(int x,int y)
{
    int X=find(x),Y=find(y);
    if(X!=Y){
        f[Y]=X;
        siz[X]+=siz[Y];
        d[X]+=d[Y];
    } 
}
inline void solve(){
    cin>>n;
    int x,r;
    rep(i,1,n){
        cin>>x>>r;
        c[i]=(node){x-r,x+r};
        a[i*2-1]=x-r;
        a[i*2]=x+r;
    }
    sort(a+1,a+2*n+1);
    int nn=unique(a+1,a+2*n+1)-a-1;
    rep(i,1,nn) siz[i]=1,f[i]=i;
    rep(i,1,n){
        c[i].l=lower_bound(a+1,a+nn+1,c[i].l)-a;
        c[i].r=lower_bound(a+1,a+nn+1,c[i].r)-a;
        connect(c[i].l,c[i].r);
        d[find(c[i].l)]++;
    }
    int ans=0;
    rep(i,1,nn){
        x=find(i);
        if(!b[x]){
            b[x]=1;
            ans+=min(d[x],siz[x]);
        }
    }
    cout<<ans<<endl;
    fill(d+1,d+nn+1,0);
    fill(b+1,b+nn+1,0);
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
