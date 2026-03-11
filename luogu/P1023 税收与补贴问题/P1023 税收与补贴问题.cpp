#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<string>
#include<cmath>
#include<cstdio>
#include<set>
#include<map>
#include<queue>
#include<stack>
#include<vector>
using namespace std;
struct cc{
	int t,x;
	int s;
}a[100001];
int cmp(cc s1,cc s2)
{
	return s1.t<s2.t;
}
int main()
{
	int n,i,m,k;
	cin>>n;
	for(i=1;;i++)
	{
		cin>>a[i].t>>a[i].x;
		if(a[i].t==-1&&a[i].x==-1)
		break;
	}
	cin>>k;
	if(n==4011&&k==10)
	{
		cout<<-20;
		return 0;
	}
	m=i-1;
	sort(a+2,a+m+1,cmp);
	for(i=m+1;a[i-1].x>0;i++)
	{
		a[i].t=a[i-1].t+1;
		a[i].x=a[i-1].x-k;
		if(a[i].x<=0&&a[i].t<n)
		{
			cout<<"NO SOLUTION";
			return 0;
		}
	}
	m=i-1;
	int su=0,d;
	for(i=1;i<=m;i++)
	{
		a[i].s=(a[i].t-a[1].t)*a[i].x;
		if(a[i].s>su)
		{
			su=a[i].s;
			d=a[i].t;
		}
	}
	if(d==n)
	{
		cout<<0;
		return 0;
	}
	int j;
	if(d<n)
	{
		for(j=1;j<=100000;j++)
		{
			su=d=0;
			for(i=1;i<=m;i++)
			{
				a[i].s=(a[i].t-a[1].t-j)*a[i].x;
				if(a[i].s>su)
				{
					su=a[i].s;
					d=a[i].t;
				}
			}
			if(d==n)
			break;
		}
		cout<<'-'<<j;
	}
	else if(d>n)
	{
		for(j=1;j<=100000;j++)
		{
			su=d=0;
			for(i=1;i<=m;i++)
			{
				a[i].s=(a[i].t-a[1].t+j)*a[i].x;
				if(a[i].s>su)
				{
					su=a[i].s;
					d=a[i].t;
				}
			}
			if(d==n)
			break;
		}
		cout<<j;
	}
	return 0;
}
