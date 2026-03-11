#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int smx(char x,char y)
{
	if(y-32==x||x-32==y||x==y)
	return 1;
	else
	return 0;
}
int main()
{
	int p=-1,sum=0,t=0;
	string c,s,x;
	getline(cin,c);
	int n=c.size();
	getline(cin,s);
	for(int i=0;i<s.size();i++)
	{
		if((s[i]>=65&&s[i]<=90)||(s[i]>=97&&s[i]<=122))
		{
			x+=s[i];
			t++;
		}
		else
		{
			if(t==n)
			{
				int j;
				for(j=0;j<n;j++)
				if(smx(c[j],x[j])==0)
				break;
				if(j==n)
				{
					if(p==-1)
					p=i-t;
					sum++;
				}
			}
			x.clear();
			t=0;
		}
	}
	if(t==n)
	{
		int j;
		for(j=0;j<n;j++)
		if(smx(c[j],s[j])==0)
		break;
		if(j==n)
		{
			if(p==-1)
			p=s.size()-t;
			sum++;
		}
	}
	x.clear();
	t=0;
	if(sum==0)
	cout<<"-1";
	else
	cout<<sum<<' '<<p;
	return 0;
}
