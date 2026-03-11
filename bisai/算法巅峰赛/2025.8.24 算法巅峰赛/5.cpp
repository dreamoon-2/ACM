#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define int long long
using namespace std;
int a[50],b[50],c[50];
signed main()
{
	int n,x,t,maxn=-1,minn=10,pd=0,maxt,mint;
	string s;
	cin>>n;
	a[1]=1;
	b[1]=1;
	c[1]=1;
	rep(i,2,30){
		a[i]=a[i-1]+b[i-1];
		b[i]=a[i-1]+b[i-1]+c[i-1];
		c[i]=b[i-1]+c[i-1];
	}
	cout<<a[n]+b[n]+c[n];
	
	return 0;
}
