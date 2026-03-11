#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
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
int a[N],b[N],c[N],d[N];
inline void init(){
    b[1]=1;
    rep(i,2,63){
        b[i]=b[i-1]<<1;
    }
}
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    while(m){
        a[++a[0]]=m&1;
        m>>=1;
    }
    t=63;
    int ans=0;
    r=0;
    while(n){
        while(t&&!a[t]) t--;
        if(t<1) break;
        c[t]=n/b[t];
        r=max(r,c[t]);
        n%=b[t];
        t--;
    }
    cout<<endl;
    int pd=0;
    rep(i,1,22){
        cout<<c[i]<<' ';
    }
    cout<<endl;
    cout<<'r'<<r<<endl;
    l=1;
    while(l<r){
        int mid=l+r>>1;
        rep(i,0,63) d[i]=c[i];
        dep(i,63,1){
            if(!c[i]){
                d[i-1]+=d[i]*2;
            }
            else if(d[i]>mid){
                d[i-1]+=(d[i]-mid)*2;
            }
            /*if(d[i-1]>mid*2){
                d[0]=1;
                break;
            } */
        }
        cout<<mid<<' '<<d[0]<<endl;
        rep(i,1,22){
        cout<<d[i]<<' ';
    }
    cout<<endl;
        if(d[0]) l=mid+1;
        else r=mid;
    }
    fill(c,c+64,0);
    fill(a,a+64,0);
    if(n) cout<<-1<<endl;
    else cout<<l<<endl;
    CF;
    
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    init();
    while(T--){
        solve();
    }
}
