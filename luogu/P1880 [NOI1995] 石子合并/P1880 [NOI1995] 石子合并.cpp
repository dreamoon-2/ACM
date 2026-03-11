#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=1000+5;
int n,m;
int a[N],b[N],dp[N][N],dpmin[N][N],sum[N];
int main()
{
	int x,k,v,ans_max=0,ans_min=1e9;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
		a[n+i]=a[i];
		sum[i]=sum[i-1]+a[i];
	}
	rep(i,n+1,2*n) sum[i]=sum[i-1]+a[i-n];
	rep(len,2,n){
		rep(i,1,n*2-len+1){
			rep(k,i,i+len-2){
				dp[i][i+len-1]=max(dp[i][i+len-1],dp[i][k]+dp[k+1][i+len-1]+sum[i+len-1]-sum[i-1]);				
			}
		}
	}
	rep(i,1,n){
		ans_max=max(ans_max,dp[i][i+n-1]);
	}
	rep(i,1,n*2){
		dpmin[i][1]=0;
		rep(j,2,n){
			dpmin[i][i+j-1]=1e9;
		}
	}
	rep(len,2,n){
		rep(i,1,n*2-len+1){
			rep(k,i,i+len-2){
				dpmin[i][i+len-1]=min(dpmin[i][i+len-1],dpmin[i][k]+dpmin[k+1][i+len-1]+sum[i+len-1]-sum[i-1]);				
				/*cout<<i<<' '<<len<<' '<<k<<endl;
				dbg(dpmin[i][i+len-1]);*/
			}
		}
	}
	rep(i,1,n){
		ans_min=min(ans_min,dpmin[i][i+n-1]);
	}
	cout<<ans_min<<endl<<ans_max;
	return 0;
}
