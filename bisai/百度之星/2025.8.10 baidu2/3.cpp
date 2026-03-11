#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
const ll mod=998244353;
ll a[N],dp[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,T,nn;
	ll x,k,v,tag,ans;
	cin>>T;
	while(T--){
		cin>>n>>m;
		a[0]=tag=1;
		x=0;
		rep(i,1,n){
			cin>>a[i];
			if(i==1){
				dp[i]=1;
				x+=1;
				continue;
			}
			if(a[i]==a[i-1]){
				dp[i]=dp[i-1];
				x+=dp[i];
			}
			else{
				dp[i]=(x+tag)%mod;
				tag=dp[i-1];
				x=dp[i];
			}
		}
		cout<<dp[n]<<endl;
	}
	return 0;
}
