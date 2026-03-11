#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	int n,a=1,b=1,t=0;
	cin>>n;
	for(int i=2;i<=n;i++)
	{
		if(t==0)
		{
			if(a==1)
			t=1;
			else
			a--;
			b++;
		}
		else
		{
			if(b==1)
			t=0;
			else
			b--;
			a++;
		}
	}
	cout<<a<<'/'<<b;
	return 0;
}
