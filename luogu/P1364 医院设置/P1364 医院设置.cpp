#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
struct tree{
	int l,r,f;
	int val;
}a[101];
int n,sum=1e9;
int b[101];
int tt(int t,int d)
{
	if(t==0||b[t])
	return 0;
	b[t]=1;
	return tt(a[t].l,d+1)+tt(a[t].r,d+1)+tt(a[t].f,d+1)+a[t].val*d;
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].val>>a[i].l>>a[i].r;
		a[a[i].l].f=i;
		a[a[i].r].f=i;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		b[j]=0;
		sum=min(sum,tt(i,0));
	}
	cout<<sum<<endl;
	return 0;
}
