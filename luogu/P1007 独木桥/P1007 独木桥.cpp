#include<iostream>
#include<algorithm>
#include<cstdlib>
#include<cstdio>
using namespace std;
int a[5005];
int main()
{
	int n,m,l,r,x,k,minn=0,maxn;
	cin>>m>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]<=m/2)
		minn=max(minn,a[i]);
		else
		minn=max(minn,m+1-a[i]);
	}
	cout<<minn<<' ';
	sort(a+1,a+n+1);
	if(n==0) cout<<minn;
	else
	cout<<max(m+1-a[1],a[n]);
	return 0;
}
