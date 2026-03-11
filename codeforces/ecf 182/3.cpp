#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl
int n,m,num;
using namespace std;
const int N=2e5+5;
const int p=998244353;
int a[N],b[N],dp[N][5];
signed main()
{
	int T,x,y,ans=0,sum;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			cin>>b[i];
		}
		dp[1][0]=1;
		dp[1][1]=1;
		rep(i,2,n){
			if(a[i]>=a[i-1]&&b[i]>=b[i-1]&&a[i]>=b[i-1]&&b[i]>=a[i-1]){
				dp[i][0]=(dp[i-1][0]+dp[i-1][1])%p;
				dp[i][1]=(dp[i-1][0]+dp[i-1][1])%p;
			}
			else if(a[i]>=a[i-1]&&b[i]>=b[i-1]&&(a[i]<b[i-1]||b[i]<a[i-1])){
				dp[i][0]=dp[i-1][0];
				dp[i][1]=dp[i-1][1];
			}
			else if((a[i]<a[i-1]||b[i]<b[i-1])&&a[i]>=b[i-1]&&b[i]>=a[i-1]){
				dp[i][0]=dp[i-1][1];
				dp[i][1]=dp[i-1][0];
			}
			
		}
		cout<<(dp[n][0]+dp[n][1])%p<<endl;
	}	
}
/*
1000
5
0 0 4 0 0
3
0 0 0
4
1 2 3 0
3
0 3 2
*/
