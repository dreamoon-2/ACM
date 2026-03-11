#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<algorithm>
#include<string>
using namespace std;
int a[1001][1001],b[1001][1001];
int main()
{
	int n,m,x,y;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>x>>y;
		b[x][y]=1;
	}
	a[1][1]=1;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(!b[i][j])
			a[i][j]+=(a[i-1][j]+a[i][j-1])%100003;
		}
	}
	cout<<a[n][n];
	return 0;
}
