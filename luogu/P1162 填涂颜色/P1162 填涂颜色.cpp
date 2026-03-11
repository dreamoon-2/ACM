#include<iostream> 
#include<cstdio>
using namespace std;
int n,t;
int a[32][32];
void dfs(int x,int y)
{
	if(a[x][y]==2||a[x][y]==1)
	return ;
	else if(a[x][y]==3)
	{
		t=1;
		return ;
	}
	else if(a[x][y]==0)
	{
		a[x][y]=2;
		t=0;
		dfs(x-1,y);
		if(t==1)
		{
			a[x][y]=3;
			return ;
		}
		t=0;
		dfs(x,y-1);
		if(t==1)
		{
			a[x][y]=3;
			return ;
		}
		t=0;
		dfs(x+1,y);
		if(t==1)
		{
			a[x][y]=3;
			return ;
		}
		t=0;
		dfs(x,y+1);
		if(t==1)
		{
			a[x][y]=3;
			return ;
		}
	}
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=n;j++)
	cin>>a[i][j];
	for(int i=1;i<=n;i++)
	{
		if(a[i][1]==0) 
		a[i][1]=3;
		if(a[1][i]==0)
		a[1][i]=3;
		if(a[n][i]==0)
		a[n][i]=3;
		if(a[i][n]==0)
		a[i][n]=3;
	}
	for(int i=2;i<n;i++)
	for(int j=2;j<n;j++)
	dfs(i,j);
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(a[i][j]==3)
			cout<<'0'<<' ';
			else
			cout<<a[i][j]<<' ';
		}
		cout<<endl;
	}
}
