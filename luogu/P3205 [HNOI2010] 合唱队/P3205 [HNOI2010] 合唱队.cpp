#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N =1e3+5;
const int mod=19650827;
int a[N],dp[N][N][2];
int n,m;
int main()
{
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		dp[i][i][0]=1;
	}
	rep(len,1,n){
		rep(i,1,n-len+1){
			int j=i+len-1;
			if(a[i]<a[i+1]) dp[i][j][0]+=dp[i+1][j][0];
			if(a[i]<a[j]) dp[i][j][0]+=dp[i+1][j][1];
			if(a[j]>a[i]) dp[i][j][1]+=dp[i][j-1][0];
			if(a[j]>a[j-1]) dp[i][j][1]+=dp[i][j-1][1];
			dp[i][j][0]%=mod;
			dp[i][j][1]%=mod;
		}
	}
	cout<<(dp[1][n][0]+dp[1][n][1])%mod<<endl;
	return 0;
}
