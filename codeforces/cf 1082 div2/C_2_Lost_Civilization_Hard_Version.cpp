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
int a[N],b[N];//b[i]记录i左边能把位置i消去的最靠右的点的位置
stack<int > st;
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    int ans;
    rep(i,1,n){
        cin>>a[i];
    }
    ans=0;
    dep(i,n,1){
        while(st.size()&&a[st.top()]-1==a[i]) b[st.top()]=i,st.pop();
        st.push(i);
    }
    rep(i,1,n){
        ans+=(i-b[i])*(n-i+1);
    }
    while(st.size()) st.pop();
    fill(b,b+n+1,0);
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
