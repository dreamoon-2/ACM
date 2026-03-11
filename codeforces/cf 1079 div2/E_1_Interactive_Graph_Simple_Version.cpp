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
stack<int >st;
vector<PII > ans;
int b[N],c[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    if(!n) cout<<0<<endl;
    t=2;
    st.push(1);
    b[1]=1;
    while(1){
        cout<<"? "<<t<<endl;
        CF;
        int len;
        cin>>len;
        rep(i,1,len){
            cin>>a[i];
        }
        if(!len){
            break;
        }
        while(st.size()>=len){
            c[st.top()]=t-b[st.top()];
            st.pop();
        }
        if(st.size()) ans.push_back(PII(st.top(),a[len]));
        if(c[a[len]]){
            t+=c[a[len]];
        }
        else{
            b[a[len]]=t;
            st.push(a[len]);
            t++;
        }
    }
    cout<<"! "<<ans.size()<<endl;
    CF;
    for(auto i : ans){
        cout<<i.fi<<' '<<i.se<<endl;
        CF;
    }
    rep(i,1,n){
        b[i]=c[i]=0;
    }
    ans.clear();
    while(!st.empty()) st.pop();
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
