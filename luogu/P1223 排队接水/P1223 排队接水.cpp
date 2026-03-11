#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
using namespace std;
struct stud{
	int x;
	long long t;
}a[1001];
int main()
{
	int n;
	long long s=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x;
		a[i].t=i;
	}
	for(int i=1;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		if(a[j].x<a[i].x)
		{swap(a[j].x,a[i].x);swap(a[j].t,a[i].t);}
	}
	for(int i=1;i<=n;i++)
	{
		cout<<a[i].t<<' '; 
		s+=a[i].x*(n-i);
	}
	printf("\n%.2f",(double)s/n);
	return 0;
} 
