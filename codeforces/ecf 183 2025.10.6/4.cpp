#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=2e5+5;
int n,m,num;
int dp[N],pre[N],ans[N];
inline void init(){
	rep(i,1,30*30){
		dp[i]=1e18;
		for(int j=2;j*(j-1)/2<=i;j++){
			if(dp[i-j*(j-1)/2]+j<dp[i]){
				pre[i]=j;
				dp[i]=dp[i-j*(j-1)/2]+j;
			}
		}
	}
}
inline void solve(){
	int n,k;
	cin>>n>>k;
	k=n*(n-1)/2-k;
	rep(i,1,n){
		ans[i]=n-i+1;
	}
	int t=1; 
	while(pre[k]){
		int x=pre[k];
		if(t+x-1>n) break;
		reverse(ans+t,ans+t+x);
		k-=(x-1)*x/2;
		t+=x;
	}
	if(k) cout<<'0'<<endl;
	else{
		rep(i,1,n){
			cout<<ans[i]<<' ';
		}
		cout<<endl;
	}
}
signed main()
{
	int T;
	cin>>T;
	init();
	 /*rep(i,1,30){
	 	cout<<i<<' '<<pre[i]<<' '<<dp[i]<<endl;
	 }*/
	while(T--) solve();
 } 
