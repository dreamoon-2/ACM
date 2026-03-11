#include<cstdio>
#include<iostream>
using namespace std;
int main()
{
	int a,b,x=1,c=1,d;
	while(c<=7)
	{
		cin>>a>>b;
		if(x<a+b)
		{
			x=a+b;
			d=c;
			if(x<8)
			d=0;
		}
		c++;
	}
	cout<<d;
	return 0;
}
