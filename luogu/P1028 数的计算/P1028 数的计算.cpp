/*
#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a[1001]={0},s=1;
void hs(int i)
{
	for(int j=i/2;j>0;j--)
	{
		s++;
		hs(j);
	}
}
int main()
{
	int n;
	cin>>n;
	hs(n);
	cout<<s;
	return 0;
}³¬Ê±*/ 
#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int sum=1,s=0,a[1001]={0};
void hs(int i)
{
	for(int j=1;j<=i/2;j++)
	{
		if(a[j]>0)
		{
			sum+=a[j];
			s+=a[j];
		}
		else
		{
			sum++;
			s++;
			hs(j);
			a[j]=s;
			s=0;
		}
	}
}
int main()
{
	int n;
	cin>>n;
	hs(n);
	cout<<sum;
	return 0;
}
