#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long
using namespace std;
const int N=2e5+5;
int a[N],dp[N],sum[N];
signed main()
{
	int n,x,t,pd=0,T,ans=0,minn=1e15;
	cin>>T;
	while(T--){
		cin>>n;
		sum[0]=0;
		rep(i,1,n){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		dp[n]=a[n];
		minn=sum[n]-n;
		dep(i,n-1,1){
			dp[i]=a[i]+max(a[i+1]-i,(int)0)-sum[i+1]+i+1+minn;
			minn=min(sum[i]-i+dp[i+1],minn);
		}
		cout<<dp[1]<<endl;
	}
	return 0; 
}
