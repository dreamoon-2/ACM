#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int a[2000001],l=1,r=0,q[200001];
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<=n;i++)
	{
		if(i-q[l]+1>m&&l<=r)
		l++;
		while(a[i]>a[q[r]]&&l<=r)
		r--;
		q[++r]=i;
		if(i>=m)
		cout<<a[q[l]]<<endl;
	}
	return 0;
}
