#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
using namespace std;
long long smx(long long x,long long y)
{
	long long a,b;
	if(x==y)
	return x*4;
	else if(x>y)
	{
		a=x;
		b=y;
	}
	else if(y>x)
	{
		a=y;
		b=x;
	}
	if(a%b==0)
	return b*4*(a/b);
	else
	return b*4*(a/b)+smx(a-b*(a/b),b);
}
int main()
{
	long long n,m;
	cin>>n>>m;
	cout<<smx(n,m);
	return 0;
}
