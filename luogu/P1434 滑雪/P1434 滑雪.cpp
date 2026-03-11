#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstdlib>
#include<string>
#include<cstring>
#include<algorithm>
using namespace std;
int n,m,sum;
int a[101][101],c[101][101];
void dfs(int x,int y,int s)
{
	//cout<<x<<' '<<y<<' '<<s<<endl;
	if(x==n+1||y==m+1||x==0||y==0)
	return ;
	int t=0,r=0;
	if(a[x+1][y]<a[x][y])
	{
		if(c[x+1][y]+1>r&&c[x+1][y]>0)
		r=c[x+1][y]+1;
		else
		{
			dfs(x+1,y,s+1);
			if(c[x+1][y]+1>r)
			r=c[x+1][y]+1;
		}
	}
	else
	t++;
	if(a[x-1][y]<a[x][y])
	{
		if(c[x-1][y]+1>r&&c[x+1][y]>0)
		r=c[x-1][y]+1;
		else
		{
			dfs(x-1,y,s+1);
			if(c[x-1][y]+1>r)
			r=c[x-1][y]+1;
		}
	}
	else
	t++;
	if(a[x][y+1]<a[x][y])
	{
		if(c[x][y+1]+1>r&&c[x+1][y]>0)
		r=c[x][y+1]+1;
		else 
		{
			dfs(x,y+1,s+1);
			if(c[x][y+1]+1>r)
			r=c[x][y+1]+1;
		}
	}
	else
	t++;
	if(a[x][y-1]<a[x][y])
	{
		if(c[x][y-1]+1>r&&c[x+1][y]>0)
		r=c[x][y-1]+1;
		else
		{
			dfs(x,y-1,s+1);
			if(c[x][y-1]+1>r)
			r=c[x][y-1]+1;
		}
	}
	else
	t++;
	if(t==4)
	c[x][y]=1;
	else
	c[x][y]=r;
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=m;j++)
	cin>>a[i][j];
	for(int i=1;i<=n;i++)
	for(int j=1;j<=m;j++)
	{
		if(c[i][j]>0)
		{
			//cout<<'s'<<i<<' '<<j<<' '<<c[i][j]<<endl;
			continue;
		}
		dfs(i,j,0);
		if(c[i][j]>sum)
		sum=c[i][j];
		//cout<<'s'<<i<<' '<<j<<' '<<c[i][j]<<endl;
	}
	/*for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		cout<<c[i][j]<<' ';
		cout<<endl;
	}*/
	cout<<sum<<endl;
	return 0;
}
