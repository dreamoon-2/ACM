#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int main()
{
	int n;
	int a=1,b=2,c=5,x=1,y=2,t;
	cin>>n;
	if(n==1)
	{
		cout<<a;
		return 0;
	}
	else if(n==2)
	{
		cout<<b;
		return 0;
	}
	for(int i=4;i<=n;i++)
	{
		a=b%10000;
		b=c%10000;
		x=y%10000;
		y=(x+a)%10000;
		c=(a+b+2*x)%10000;
	}
	cout<<c;
	return 0;
} 
