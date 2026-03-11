#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstdlib>
#include<string>
#include<cstring>
#include<algorithm>
using namespace std;
int f[25][30001];
int w[25],c[25];
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>w[i]>>c[i];
		c[i]*=w[i];
	}
	for(int i=1;i<=m;i++)
	{
		for(int j=n;j>0;j--)
		{
			if(w[i]<=j)
			f[i][j]=max(f[i-1][j],f[i-1][j-w[i]]+c[i]);
			else
			f[i][j]=f[i-1][j];
		}
	}
	cout<<f[m][n];
	return 0;
}
