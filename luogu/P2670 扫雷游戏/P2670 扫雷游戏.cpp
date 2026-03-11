#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
#include<cstdlib>
using namespace std;
int a[101][101];
int main()
{
	int n,m;
	char c;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			cin>>c;
			if(c=='*')
			a[i][j]=-1;
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][j]>=0)
			{
			if(a[i-1][j]==-1)
			a[i][j]++;
			if(a[i-1][j-1]==-1)
			a[i][j]++;
			if(a[i][j-1]==-1)
			a[i][j]++;
			if(a[i][j+1]==-1)
			a[i][j]++;
			if(a[i+1][j+1]==-1)
			a[i][j]++;
			if(a[i+1][j]==-1)
			a[i][j]++;
			if(a[i+1][j-1]==-1)
			a[i][j]++;
			if(a[i-1][j+1]==-1)
			a[i][j]++;
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][j]==-1)
			cout<<'*';
			else
			cout<<a[i][j];
		}
		cout<<endl; 
	}
	return 0;
} 
