#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int a[10001];
int main()
{
	int n,k;
	cin>>n>>k;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<n;i++)
	for(int j=i+1;j<=n;j++)
	if(a[j]>a[i])
	swap(a[i],a[j]);
	for(int i=2;i<=n;i++)
	{
		a[i]=int((a[i-1]+a[i])/k);
		for(int j=i;j<n;j++)
		{
			if(a[j]<a[j+1])
			swap(a[j],a[j+1]);
		}
	}
	cout<<a[n];
	return 0;
} 
