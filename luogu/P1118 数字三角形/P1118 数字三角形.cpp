#include<iostream>
#include<cstdio>
using namespace std;
int n,m,t=0;
int a[13][13],b[13],c[13];
void dfs(int i,int s)
{
	if(t==1)
	return ;
	else if(i>n)
	{
		if(s==m)
		{
			for(int j=1;j<=n;j++)
			cout<<c[j]<<' ';
			t=1;
		}
		return ;
	}
	for(int j=1;j<=n;j++)
	{
		if(b[j]==0)
		{
			b[j]=1;
			c[i]=j;
			dfs(i+1,s+a[n][i]*j);
			b[j]=0;
		}
	}
}
int main()
{
	cin>>n>>m;
	a[1][1]=a[2][2]=a[2][1]=1;
	for(int i=3;i<=n;i++)
	{
		for(int j=1;j<=i;j++)
		a[i][j]=a[i-1][j]+a[i-1][j-1];
	}
	dfs(1,0);
	return 0;
}
