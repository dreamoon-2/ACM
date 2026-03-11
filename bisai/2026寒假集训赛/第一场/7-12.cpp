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
const int N=5e6+5;
const int INF=LLONG_MAX;
int n,m,k;
PII dp[N][2];
int a[N],b[N];
inline void solve(){
    cin>>n;
    n*=2;
    rep(i,1,n){
        cin>>a[i];
    }
    rep(i,1,n){
        cin>>b[i];
    }
    dp[1][0].fi=1;
    dp[1][0].se=1;
    dp[1][1]=PII(0,0);
    rep(i,2,n){
        if(a[i]>=a[i-1]&&a[i]>=b[i-1]){
            
            dp[i][0].fi=min(dp[i-1][0].fi,dp[i-1][1].fi)+1;
            dp[i][0].se=max(dp[i-1][0].se,dp[i-1][1].se)+1;
        }
        else if(a[i]>=a[i-1]){
            dp[i][0].fi=dp[i-1][0].fi+1;
            dp[i][0].se=dp[i-1][0].se+1;
        }
        else if(a[i]>=b[i-1]){
            dp[i][0].fi=dp[i-1][1].fi+1;
            dp[i][0].se=dp[i-1][1].se+1;
        }
        else{
            dp[i][0]=PII(1e9,-1e9);
        }

        if(b[i]>=a[i-1]&&b[i]>=b[i-1]){
            dp[i][1].fi=min(dp[i-1][0].fi,dp[i-1][1].fi);
            dp[i][1].se=max(dp[i-1][0].se,dp[i-1][1].se);
        }
        else if(b[i]>=a[i-1]){
            dp[i][1].fi=dp[i-1][0].fi;
            dp[i][1].se=dp[i-1][0].se;
        }
        else if(b[i]>=b[i-1]){
            dp[i][1].fi=dp[i-1][1].fi;
            dp[i][1].se=dp[i-1][1].se;
        }
        else{
            dp[i][1]=PII(1e9,-1e9);
        }
        //cout<<i<<' '<<dp[i][0].fi<<' '<<dp[i][0].se<<' '<<dp[i][1].fi<<' '<<dp[i][1].se<<endl;
    }
    vector<char > ans;
    int t=n/2,x;
    if(dp[n][0].fi<=t&&t<=dp[n][0].se){
        ans.push_back('A');
        x=a[n];
        t--;
        dep(i,n-1,1){
            if(t&&a[i]<=x&&dp[i][0].fi<=t&&dp[i][0].se>=t){
                ans.push_back('A');
                t--;
                x=a[i];
            }
            else ans.push_back('B'),x=b[i];
        }
        int len=ans.size();
        dep(i,len-1,0){
            cout<<ans[i];
        }
    }
    else if(dp[n][1].fi<=t&&t<=dp[n][1].se){
        ans.push_back('B');
        x=b[n];
        dep(i,n-1,1){
            if(t&&a[i]<=x&&dp[i][0].fi<=t&&dp[i][0].se>=t){
                ans.push_back('A');
                t--;
                x=a[i];
            }
            else ans.push_back('B'),x=b[i];
        }
        int len=ans.size();
        dep(i,len-1,0){
            cout<<ans[i];
        }
    }
    else{
        cout<<-1;
    }
    cout<<endl;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
