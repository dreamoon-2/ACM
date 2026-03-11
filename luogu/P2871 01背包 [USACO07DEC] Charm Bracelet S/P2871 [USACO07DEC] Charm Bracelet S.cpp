#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N =5e5+5;

int dp[N];
int n,m;

int main()
{
	int x,y; 
	cin>>n>>m;
	rep(i,1,n){
		cin>>x>>y;
		dep(j,m,x){
			dp[j]=max(dp[j],dp[j-x]+y);
		}
	}
	cout<<dp[m];
	return 0;
}
