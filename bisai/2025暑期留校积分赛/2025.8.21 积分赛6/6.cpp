#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=2e5+5;
int n,m,num1,num2,T;
int dp[15][N],a[N],b[N],c[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int l,r,x,v,k,sum;
	cin>>T;
	while(T--){
		int minn=1e9;
		cin>>n>>k>>sum;
		l=0;
		rep(i,1,n){
			cin>>a[i];
			b[i]=b[i-1]+a[i];
			while(b[i]-b[l]>sum) l++;
			if(b[i]-b[l]==sum){
				c[i]=l;
				minn=min(minn,i-l);
			}
			dp[1][i]=minn;
			cout<<'1'<<' '<<i<<' '<<dp[1][i]<<endl;
		}
		rep(i,2,k){
			dp[i][0]=1e9;
			rep(j,1,n){
				if(c[j]&&dp[i-1][c[j]]!=1e9)
				dp[i][j]=min(dp[i-1][c[j]]+(j-l+1),dp[i][j-1]);
				else dp[i][j]=dp[i][j-1];
				cout<<i<<' '<<j<<' '<<dp[i][j]<<endl;
			}
		}
		if(dp[k][n]==1e9) cout<<"-1"<<endl;
		else cout<<dp[k][n]<<endl;
	}
	return 0;
 } 
