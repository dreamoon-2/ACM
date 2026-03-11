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
    string s;
    cin>>s;
    rep(i,0,s.size()-1){
        if(s[i]=='A') a[1]++;
        if(s[i]=='B') a[2]=min(a[1],a[2]+1);
        if(s[i]=='C') a[3]=min(a[2],a[3]+1);
    }
    cout<<a[3]<<endl;
    a[1]=a[2]=a[3]=0;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    while(T--){
        solve();
    }
}
