#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long 

using namespace std;
const int N=100+5;
int a[N],tag[N][N],dp[N][N];
inline void dfs(int l,int r){
	if(l>r) return ;
	cout<<tag[l][r]<<' ';
	dfs(l,tag[l][r]-1);
	dfs(tag[l][r]+1,r);
}
signed main()
{
	int n;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		dp[i][i]=a[i];
		dp[i][i-1]=dp[i-1][i]=1;
		tag[i][i]=i;
	}
	rep(len,2,n){
		rep(i,1,n){
			rep(k,i,i+len-1){
				if(dp[i][k-1]*dp[k+1][i+len-1]+a[k]>dp[i][i+len-1]){
					tag[i][i+len-1]=k;
					dp[i][i+len-1]=dp[i][k-1]*dp[k+1][i+len-1]+a[k];
				}
			}
		}
	}
	cout<<dp[1][n]<<endl;
	dfs(1,n);
	return 0;
}
