#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define int long long
using namespace std;
const int N=2e5+5;
int a[N];
signed main()
{
	int n,x,t,pd=0,T,ans=0;
	cin>>T;
	while(T--){
		cin>>n;
		ans=0;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		for(int i=n;i>0;i-=2)
		{
			ans+=a[i];
		}
		cout<<ans<<endl;
	}
	return 0; 
}
