#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;
long long a[1000001],n,k;
int main()
{
	cin>>n>>k;
	for(int i=1;i<=k;i++)
	a[i]=1;
	for(int i=2;i<=n;i++)
	for(int j=1;j<=k;j++)
	{
		if(i>j)
		a[i]+=a[i-j]%100003;
		a[i]%=100003;
	}
	cout<<a[n];
	return 0;
}
