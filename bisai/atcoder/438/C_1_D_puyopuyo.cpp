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
int n,m;
stack<PII > st;
inline void solve(){
    cin>>n;
    int x;
    rep(i,1,n){
        cin>>x;
        if(st.size()&&st.top().fi==x){
            int v=st.top().se;
            if(st.top().se==3){
                st.pop();st.pop();st.pop();
            }
            else st.push(PII(x,v+1));
        }
        else st.push(PII(x,1));
    }
    cout<<st.size()<<endl;
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
