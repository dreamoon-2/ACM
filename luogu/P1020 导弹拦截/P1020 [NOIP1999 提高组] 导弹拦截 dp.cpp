#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1e5+5;
int dp[N],n,m,a[N],dp2[N];
int main()
{
	int x,k,v,i=0;
	while(cin>>a[++i]){
		if(i==1) {
			dp[++dp[0]]=a[i],dp2[++dp2[0]]=a[i];
			continue;
		}
		if(a[i]<=dp[dp[0]]){
			dp[++dp[0]]=a[i];
		}
		else{
			dp[upper_bound(dp+1,dp+dp[0]+1,a[i],greater<int >())-dp]=a[i];
		}
		if(a[i]>dp2[dp2[0]]){
			dp2[++dp2[0]]=a[i];
		}
		else{
			dp2[lower_bound(dp2+1,dp2+dp2[0]+1,a[i])-dp2]=a[i];
		}
		//dbg(dp[0]);
	}
	cout<<dp[0]<<' '<<dp2[0];
	return 0;
}
