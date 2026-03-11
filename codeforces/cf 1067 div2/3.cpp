#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'

using namespace std;
const int N=5e5+5;
int n,m,ans;
int a[N],b[N],c[N],dp[N][2];
signed main()
{
	int n=0,x,T,p,y,t;
	cin>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			cin>>b[i];
			b[i]=abs(b[i]);
		}
		ans=-1e18;
		if(m&1){
			rep(i,1,n){
				dp[i][0]=max(a[i],dp[i-1][0]+a[i]);
				dp[i][1]=max(a[i]+b[i],dp[i-1][0]+a[i]+b[i]);
				dp[i][1]=max(dp[i][1],dp[i-1][1]+a[i]);
				ans=max(ans,dp[i][1]);
			}
		}
		else{
			rep(i,1,n){
				dp[i][0]=max(a[i],dp[i-1][0]+a[i]);
				ans=max(ans,dp[i][0]);
			}
		}
		rep(i,1,n){
			dp[i][0]=dp[i][1]=0;
		}
		cout<<ans<<endl;
	}
 } 
