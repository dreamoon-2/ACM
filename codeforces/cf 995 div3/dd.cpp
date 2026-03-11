#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e5+5;
int n,m;
int a[N];
signed main()
{
	int T,l,r,x,y;
	cin>>T;
	while(T--){
		int sum=0;
		cin>>n>>x>>y;
		rep(i,1,n){
			cin>>a[i];
			sum+=a[i];
		}
		sort(a+1,a+n+1);
		int ans=0;
		rep(i,1,n){
			int k=sum-y-a[i];
			l=lower_bound(a+i+1,a+n+1,k)-a;
			k=sum-x-a[i];
			r=upper_bound(a+i+1,a+n+1,k)-a;
			r--;
		//	l=max(i+1,l);
		//	cout<<l<<' '<<r<<endl;
			ans+=r-l+1;
		}
		cout<<ans<<endl;
	}
}
