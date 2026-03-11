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
    cin>>n;
    string s;
    cin>>s;
    l=0;
    int ans=0;
    x=y=0;
    rep(i,0,s.size()-1){
        if(s[i]=='1'||(i<n&&i>0&&s[i]=='0'&&s[i-1]=='1'&&s[i+1]=='1')){
            y++;
            l++;
        }
        else{
            x++;
            if(l>2)
            ans+=(l+1)/2-1;
            l=0;
        }
    }
    if(l>2)
    ans+=(l+1)/2-1;
    cout<<y-ans<<' '<<y<<endl;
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
