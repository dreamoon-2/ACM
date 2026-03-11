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
	int x,y,k,t,u,v,l,r,mx=0;
    string s;
    cin>>s;
    rep(i,0,s.size()-1){
        a[s[i]-'a']++;
        mx=max(mx,a[s[i]-'a']);
    }
    rep(i,0,s.size()-1){
        if(a[s[i]-'a']==mx) continue;
        cout<<s[i];
    }
    cout<<endl;
    fill(a,a+28,0);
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
