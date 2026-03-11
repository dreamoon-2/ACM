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
PII a[N];
inline void solve(){
    cin>>n>>m;
    int x;
    rep(i,1,n){
        cin>>x;
        a[i]=PII(x,i);
    }
    sort(a+1,a+n+1);
    if(m>n/2){
        cout<<-1<<endl;
        return ;
    }
    if(!m){
        x=0;
        rep(i,1,n-1){
            x+=a[i].fi;
            if(x>=a[n].fi){
                cout<<n-1<<endl;
                rep(j,1,i-1){
                    cout<<a[j].se<<' '<<a[n].se<<endl;
                }
                rep(j,i,n-1){
                    cout<<a[j+1].se<<' '<<a[j].se<<endl;
                }
                return ;
            }
        }
        cout<<-1<<endl;
        return ;
    }
    int t=n-m*2,num=t+m;
    cout<<num<<endl;
    /*rep(i,1,t){
        cout<<i<<' '<<i+1<<endl;
    }
    dep(i,n,n-m+1){
        cout<<i<<' '<<i-m<<endl;
    }*/
    rep(i,1,t){
        cout<<a[i].se<<' '<<a[i+1].se<<endl;
    }
    dep(i,n,n-m+1){
        cout<<a[i].se<<' '<<a[i-m].se<<endl;
    }
}
signed main()
{
    /*ios::sync_sith_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
