#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1000+5;
int n,m;
ll a[N],dp[N][N];
int main()
{
	ll x,k,v,ans_max=0;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		a[n+i]=a[i];
	}
	rep(len,3,n+1){
		rep(i,1,n*2-len+1){
			rep(k,i+1,i+len-2){
				dp[i][i+len-1]=max(dp[i][i+len-1],dp[i][k]+dp[k][i+len-1]+a[i]*a[k]*a[i+len-1]);				
				ans_max=max(ans_max,dp[i][i+len-1]); 
			}
			/*cout<<i<<' '<<len<<' '<<k<<endl;
			dbg(dp[i][i+len-1]); */
		}
	}
	cout<<ans_max;
	return 0;
}
