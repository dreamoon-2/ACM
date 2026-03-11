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
const int N=1e5+5;
const int INF=LLONG_MAX; 
int n,m;
int a[N],b[N],c[N][28];
string str[N];
inline void solve(){
	int x,y,k,t,u,v,r;
    cin>>n>>m;
    rep(i,1,m){
        cin>>str[i];
    }
    rep(i,1,m){
        rep(j,0,n-1){
            c[j][str[i][j]-'a']=1;
        }
    }
    rep(i,1,n){
        if(n%i) continue;
        int pd2=0;
        rep(j,1,m){
            rep(l,0,i-1){
                int pd=0;
                if(b[l]) continue;
                for(int o=l;o<n;o+=i){
                    if(!c[o][str[j][l]-'a']){
                        pd=1;
                        break;
                    }
                }
                if(!pd){
                    //cout<<i<<' '<<j<<' '<<l<<endl;
                    b[l]=j;
                }
            }
        }
        rep(l,0,i-1){
            if(!b[l]) pd2=1;
        }
        if(!pd2){
            rep(j,1,n/i){
                rep(l,0,i-1){
                    cout<<str[b[l]][l];
                }
            }
            rep(j,0,i-1) b[j]=0;
            cout<<endl;
            break;
        }
        rep(j,0,i-1) b[j]=0;
    }
    rep(i,1,m){
        rep(j,0,n-1){
            c[j][str[i][j]-'a']=0;
        }
    }
    rep(i,1,m) str[i].clear();
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        //cout<<T<<endl;
        solve();
    }
}
