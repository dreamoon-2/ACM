#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<string>
#include<cstdlib>
#include<cmath>
using namespace std;
int a[100001],b[100001],d[100001],s[100001];
int main()
{
	int n,t=0,x;
	char c;
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>s[i];
	for(int i=1;i<=n;i++)
	cin>>a[i];
	cin>>c;
	for(int i=1;i<=n;i++)
	cin>>b[i];
	if(c=='+')
	{
		for(int i=n;i>=1;i--)
		{
			x=a[i]+b[i]+t;
			t=x/s[i];
			d[i]=x%s[i];
		}
		for(int i=1;i<n;i++)
		cout<<d[i]<<' ';
		cout<<d[n];
	}
	else
	{
		for(int i=n;i>=1;i--)
		{
			if(a[i]<b[i])
			{
				a[i]+=s[i];
				a[i-1]--;
			}
			d[i]=a[i]-b[i];
		}
		for(int i=1;i<n;i++)
		cout<<d[i]<<' ';
		cout<<d[n];
	}
	return 0;
}
