#include<iostream>
#include<cstdio>
using namespace std;
int n,sum;
int a[1001],c[1001];
int sc(int m)
{
	int s=0,y;
	for(int i=1;i<=m;i++)
	{
		if(c[a[i]]>0)
		s+=c[a[i]];
		else
		{
			y=0;
			for(int j=1;j<=a[i]/2;j++)
			{
				if(a[i]%j==0)
				y+=j;
			}
			s+=y;
			c[a[i]]=y;
		}
	}
	return s;
}
void ds(int t,int s)
{
	for(int i=t;i<=n;i++)
	{
		if(s+i>n)
		{
			sum=max(sc(t-1),sum);
			break;
		}
		a[t]=i;
		ds(t+1,s+i);
		sum=max(sc(t-1),sum);
		a[t]=0;
	}
}
int main()
{
	cin>>n;
	ds(1,0);
	cout<<sum;
	return 0;
}
