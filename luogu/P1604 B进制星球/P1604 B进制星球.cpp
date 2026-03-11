#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
#include<cstdlib>
using namespace std;
string a,b,s;
int smx(char c)
{
	if(c>='0'&&c<='9')
	return c-'0';
	else if(c>='A'&&c<='Z')
	return c-'A'+8;
}
char mz(int c,int g)
{
	if(c>g)
	{
		cout<<mz(g,g);
		return mz(c-g,g);
	}
	else if(c<=9)
	return (char)c+49;
	else if(c<=36)
	return (char)c+65;
	
}
int main()
{
	int x=0,n,m,g;
	cin>>g;
	cin>>a;
	cin>>b;
	n=a.size();
	m=b.size();
	if(n==m)
	{
		for(int i=n-1;i>=0;i--)
		{
			s[i]=(smx(a[i])+smx(b[i])+x)%g;
			x=(smx(a[i])+smx(b[i])+x)/g;
		}
		cout<<mz(x,g);
		for(int i=0;i<n;i++)
		cout<<mz(s[i],g);
	}
	else if(n>=m)
	{
		for(int i=n-1;i>=m;i++)
		{
			s[i]=(smx(a[i])+smx(b[i])+x)%g;
			x=(smx(a[i])+smx(b[i]))/g;
		}
		for(int i=m-1;i>=0;i--)
		{
			s[i]=smx(a[i]+x)%g;
			x=smx(a[i]+x)/g;
		}
		cout<<mz(x,g);
		for(int i=0;i<n;i++)
		cout<<mz(s[i],g);
	}
	else if(m>=n)
	{
		for(int i=m-1;i>=n;i++)
		{
			s[i]=(smx(a[i])+smx(b[i])+x)%g;
			x=(smx(a[i])+smx(b[i]))/g;
		}
		for(int i=n-1;i>=0;i--)
		{
			s[i]=smx(b[i]+x)%g;
			x=smx(b[i]+x)/g;
		}
		cout<<mz(x,g);
		for(int i=0;i<m;i++)
		cout<<mz(s[i],g);
	}
	return 0;
}
