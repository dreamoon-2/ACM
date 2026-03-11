#include<iostream>
#include<cstdio>
using namespace std;
int a[1001][1001];
int main()
{
	int i,j,l,n,m,x,y,x1,y1;
	cin>>n>>m;
	for(i=1;i<=m;i++)
	{
		cin>>x>>y>>x1>>y1;
		for(j=x;j<=x1;j++)
		for(l=y;l<=y1;l++)
		a[j][l]++;
	}
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		cout<<a[i][j]<<' ';
		cout<<endl;
	}
	return 0;
}
