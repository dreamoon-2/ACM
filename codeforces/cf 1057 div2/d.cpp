#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=4e5+5;
int n,m,a[N],c[N],d[N],b[N];
int dp[N];
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0); */
	
	int T,minn,maxn,x,y,l,r,g,z;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
		}
		int ans=1e18;
		a[n+1]=a[1];
		a[n+2]=a[2];
		dp[1]=0;
		rep(i,2,n){
			if(i==2){
				dp[i]=abs(a[i]-a[i-1]);
				continue;
			}
			else if(i==3){
				dp[i]=abs(max(max(a[i-2],a[i-1]),a[i])-min(min(a[i-2],a[i-1]),a[i]));
				continue;
			}
			else if(i==4){
				dp[i]=dp[i-2]+abs(a[i]-a[i-1]);
				continue;
			}
			dp[i]=min(dp[i-2]+abs(a[i]-a[i-1]),dp[i-3]+abs(max(max(a[i-2],a[i-1]),a[i])-min(min(a[i-2],a[i-1]),a[i])));
		}
		ans=min(ans,dp[n]);
		dp[2]=0;
		rep(i,3,n+1){
			if(i==3){
				dp[i]=abs(a[i]-a[i-1]);
				continue;
			}
			else if(i==4){
				dp[i]=abs(max(max(a[i-2],a[i-1]),a[i])-min(min(a[i-2],a[i-1]),a[i]));
				continue;
			}
			else if(i==5){
				dp[i]=dp[i-2]+abs(a[i]-a[i-1]);
				continue;
			}
			dp[i]=min(dp[i-2]+abs(a[i]-a[i-1]),dp[i-3]+abs(max(max(a[i-2],a[i-1]),a[i])-min(min(a[i-2],a[i-1]),a[i])));
		}
		ans=min(ans,dp[n+1]);
		dp[3]=0;
		rep(i,4,n+2){
			if(i==4){
				dp[i]=abs(a[i]-a[i-1]);
				continue;
			}
			else if(i==5){
				dp[i]=abs(max(max(a[i-2],a[i-1]),a[i])-min(min(a[i-2],a[i-1]),a[i]));
				continue;
			}
			else if(i==6){
				dp[i]=dp[i-2]+abs(a[i]-a[i-1]);
				continue;
			}
			dp[i]=min(dp[i-2]+abs(a[i]-a[i-1]),dp[i-3]+abs(max(max(a[i-2],a[i-1]),a[i])-min(min(a[i-2],a[i-1]),a[i])));
		}
		ans=min(ans,dp[n+2]);
		cout<<ans<<endl;
	}
}
