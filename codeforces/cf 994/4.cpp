#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define VI vector<int >
#define VVI vector< vector<int > >
#define fi first
#define se second
using namespace std;
const int N=200+5;
int n,m,a[N][N];
signed main()
{
	int T,k;
	cin>>T;
	while(T--){
		cin>>n>>m>>k;
		VVI dp(m,vector<int> (m));
		VI dpf(m,1e18);
		rep(i,0,n-1){
			rep(j,0,m-1){
				cin>>a[i][j];
			}
		}
		dpf[0]=0;
		rep(i,0,n-1){
			rep(j,0,m-1){
				rep(l,0,m-1){
					if(j) dp[j][l]=min(dpf[j]+k*l,dp[j-1][l])+a[i][(j+l)%m];
					else dp[j][l]=dpf[j]+k*l+a[i][(j+l)%m];
				}
				dpf[j]=1e18;
				rep(l,0,m-1) dpf[j]=min(dpf[j],dp[j][l]);
			}
		}
		cout<<dpf[m-1]<<endl;
	}
}
