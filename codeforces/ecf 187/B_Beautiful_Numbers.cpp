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
int a[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    x=0;
    cin>>n;
    while(n){
        a[++a[0]]=n%10;
        n/=10;
        x+=a[a[0]];
    }
    a[a[0]]--;
    int ans=0;
    sort(a+1,a+a[0]+1);
    dep(i,a[0],1){
        if(x<10) break;
        x-=a[i];
        ans++;
    }
    a[0]=0;
    cout<<ans<<endl;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
