#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
signed main()
{
	int n,d,l,T;
	cin>>T;
	rep(i,1,T){
		cin>>n>>d>>l;
		int x=(l-n)/d;
		cout<<(x*n+(((l-n)%d)?max(1ll,(l-n)%d+n-d):0))<<' '<<(1+n*(l-n-1))<<endl;
	}
}
