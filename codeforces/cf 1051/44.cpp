#include<bits/stdc++.h>
#define int long long
#define PII pair<int ,int >
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define fi first
#define se second
using namespace std;
const int N =300+5;
const int p=1e9+7;
int a[N],n,m,num;
int b[N],dp[N][N][N];
signed main()
{
	int n,m,T;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];                                                                                        
		}
		dp[0][0][0]=1;
		rep(i,1,n){
			//cout<<i-1<<endl;
			rep(j,0,n){
				rep(l,0,n){
				//	cout<<dp[i-1][j][l]<<' ';
					dp[i][j][l]=dp[i-1][j][l];
				}
				//cout<<endl;
			}
			rep(j,0,n){
				rep(l,0,n){
					 
					if(a[i]>=j) dp[i][a[i]][l]=(dp[i][a[i]][l]+dp[i-1][j][l])%p;
					else if(a[i]<j&&a[i]>=l) dp[i][j][a[i]]=(dp[i][j][a[i]]+dp[i-1][j][l])%p;
				//	cout<<i<<' '<<j<<' '<<a[i]<<' '<<l<<' '<<dp[i][a[i]][l]<<endl;
				}
			}
		}
		int ans=0;
		rep(i,0,n){
			rep(j,0,i){
				ans=(ans+dp[n][i][j])%p;
			}
		}
		cout<<ans<<endl;
	}
 } 
