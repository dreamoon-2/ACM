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
#define pb push_back
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m;
vector<vector<int > > a;
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    k=0;
    vector<int > p;
    rep(i,1,n){
        rep(j,1,m){
            cin>>x;
            p.pb(x);
            if(x) k++;
        }
        a.pb(p);
        p.clear();
    }
    /*rep(i,0,n-1){
        cout<<a[i].size()<<endl;
        rep(j,0,m-1){
            //cout<<a[i][j]<<' ';
        }
        cout<<endl;
    }*/
    l=0;
    int pd=0;
    dep(i,n-1,0){
        rep(j,0,m-1){
            if(a[i][j]) l++;
            if(l==(k+1)/2){
                //cout<<i<<' '<<j<<endl;
                cout<<l*(k/2)<<endl;
                rep(l,0,i-1) cout<<'D';
                rep(l,0,j) cout<<'R';
                cout<<'D';
                rep(l,j+1,m-1) cout<<'R';
                rep(l,i+1,n-1) cout<<'D';
                cout<<endl;
                pd=1;
                break;
            }  
        }
        if(pd) break;
    }
    a.clear();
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
