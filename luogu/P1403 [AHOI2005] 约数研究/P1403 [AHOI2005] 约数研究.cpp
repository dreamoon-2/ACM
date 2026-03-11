#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int main()
{
	long long n,sum;
	cin>>n;
	sum=n;
	for(int i=2;i<=n/2;i++)
	{
		sum+=n/i;
	}
	cout<<sum+(n+1)/2;
	return 0;
}
