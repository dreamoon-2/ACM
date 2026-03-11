#include<iostream>
#include<cmath>
#include<cstdio>
#include<algorithm>
using namespace std;
long long n,m;
long long a[1000001];
bool E(long long t)
{
	long long s=0;
	for(long long i=1;i<=n;i++)
	{
		if(a[i]>t)
		s+=a[i]-t;
	}
	if(s>=m)
	return 1;
	else
	return 0;
}
int main()
{
	long long l=1e9,r=0,t,sum=0;
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
		l=min(l,a[i]);
		r=max(r,a[i]);
	}	
	while(l<=r)
	{
		t=l+(r-l)/2;
		if(!E(t))
		r=t-1;
		else
		{
			sum=t;
			l=t+1;
		}
	}
	cout<<sum<<endl;
	return 0;
} 
