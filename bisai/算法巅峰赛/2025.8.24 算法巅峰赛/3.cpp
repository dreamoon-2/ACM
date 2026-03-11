#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define int long long
using namespace std;
signed main()
{
	int n,x,t,pd=0;
	cin>>n;
	x=n*n;
	while(n){
		if(n%10!=x%10) pd=1;
		n/=10;
		x/=10;
	}
	if(pd) cout<<"FALSE";
	else cout<<"TRUE";
	return 0;
}
