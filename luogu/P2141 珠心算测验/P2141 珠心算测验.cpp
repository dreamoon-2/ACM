#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int main()
{
	int b[20002]={0},c[20002]={0};
	int a[101],i,j,n,s=0;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
		b[a[i]]=1;
	}
	for(i=1;i<n;i++)
	{
		for(j=i+1;j<=n;j++)
		{
			c[a[i]+a[j]]=1;
		}
	}
	for(i=1;i<=20002;i++)
	if(c[i]==1&&b[i])
	s++;
	cout<<s;
	return 0;
}
