#include<iostream>
#include<string>
#include<cstdio>
#include<cstring>
#include<cmath>
using namespace std;
int a[27];
int main()
{
	int n,s=0,x=111;
	char c;
	while(cin>>c)
	s=max(s,++a[c-'a']);
	for(int i=0;i<25;i++)
	if(a[i])
	x=min(x,a[i]);
	s-=x;
	for(int i=2;i<=sqrt(s);i++)
	{
		if(s%i==0)
		{x=10086;break;}
	}
	if(x==10086||s==0)
	cout<<"No Answer"<<endl<<'0'<<endl;
	else
	cout<<"Lucky Word"<<endl<<s<<endl;
	return 0;
}
