#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	int n,a,b,s,s1,sum=7000000;
	cin>>n;
	for(int i=1;i<=3;i++)
	{
		cin>>a>>b;
		s=s1=0;
		while(s<n)
		{
			s+=a;
			s1+=b;
		}
		if(s1<sum)
		sum=s1;
	}
	cout<<sum;
} 
