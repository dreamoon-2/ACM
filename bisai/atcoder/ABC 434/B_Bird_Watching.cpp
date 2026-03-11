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
inline void solve(){
    cin>>n;
}
vector<int > a[N];
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T,x,y;
    int n,m;
    cin>>n>>m;
    rep(i,1,n){
        cin>>x>>y;
        a[x].push_back(y);
    }
    rep(i,1,m){
        x=0;
        for(int j : a[i]) x+=j;
        cout<<(double)x/a[i].size()<<endl;
    }
}
