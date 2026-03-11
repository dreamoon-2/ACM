#include<bits/stdc++.h>
#define ll long long
#define int long long
#define endl '\n'
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N =1e7+5;

int dp[N];
int n,m;

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,y; 
	cin>>m>>n;
	rep(i,1,n){
		cin>>x>>y;
		rep(j,x,m){
			dp[j]=max(dp[j],dp[j-x]+y);
		}
	}
	cout<<dp[m];
	return 0;
}
