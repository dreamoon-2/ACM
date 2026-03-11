#include<iostream>
#include<algorithm>
#include<cstdio>
#include<string>
#include<cmath>
#include<cstdlib>
#include<cstring>
using namespace std;
struct thing{
	int V,P;
	int k=0,v[3]={0},p[3]={0};
}a[61];
int f[501][501];
int main()
{
	int m,n,g,h,t;
	cin>>m>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>g>>h>>t;
		h*=g;
		if(t==0)
		{
			a[i].V=g;
			a[i].P=h;
		}
		else
		{
			n--;
			i--;
			a[t].k++;
			a[t].v[k]=g;
			a[t].p[k]=h
		}
	}
	for(int i=1;i<=m;i++)
	{
		for(int j=n;j>0;j--)
		{
			if(a[].V>j)
			{
				f[i][j]=a[]}
			}}
}
