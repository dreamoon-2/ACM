#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,m,ans,sum,pd,l,x;
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		sum=n*(n+1)/2;
		l=1;
		while(n>=m){
			ans+=sum;
			x=n/m;
			sum-=(l+l+x-1)*x/2;
			n-=x;
			l+=x;
		}
		ans+=sum;
		cout<<ans<<endl;
	}
	return 0;
}
