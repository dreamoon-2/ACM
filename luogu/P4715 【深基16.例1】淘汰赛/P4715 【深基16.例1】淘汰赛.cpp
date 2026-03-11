#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cstring>
#include<string>
#include<cmath>
#include<stack> 
using namespace std;
struct QwQ{
	int v,p;
}a[260];
int main()
{
	int n,m=1;
	cin>>n;
	for(int i=1;i<=n;i++)
	m*=2;
	for(int i=m;i<=m*2-1;i++)
	{
		cin>>a[i].v;
		a[i].p=i-m+1;
	}
	for(int i=n-1;i>0;i--)
	{
		m/=2;
		for(int j=m;j<=m*2-1;j++)
		{
			if(a[j*2].v>a[j*2+1].v)
			{a[j].v=a[j*2].v;a[j].p=a[j*2].p;}
			else
			{a[j].v=a[j*2+1].v;a[j].p=a[j*2+1].p;} 
		}
	}
	if(a[2].v>a[3].v)
	cout<<a[3].p<<endl;
	else
	cout<<a[2].p<<endl;
	return 0;
} 
