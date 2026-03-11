#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int a[1000001],l=1,r=0,q1[1000001],q2[1000001];
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		if(i-q1[l]+1>m&&l<=r)
		l++;
		while(a[i]<a[q1[r]]&&l<=r)
		r--;
		q1[++r]=i;
		if(i>=m)
		cout<<a[q1[l]]<<' ';
	}
	cout<<endl;
	l=1;
	r=0;
	for(int i=1;i<=n;i++)
	{
		if(i-q2[l]+1>m&&l<=r)
		l++;
		while(a[i]>a[q2[r]]&&l<=r)
		r--;
		q2[++r]=i;
		if(i>=m)
		cout<<a[q2[l]]<<' ';
	}
	return 0;
}
