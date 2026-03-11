#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a[25][25]={0},b[25][25]={0};
int n,m;
long long s=0,sum=0;
void dfs(int i,int j)
{
	if(b[i][j]>0)
	return ;
	/*if(b[i][j]>0)
	{
		s+=b[i][j];
		return ;
	}
	else*/ if(i==n&&j==m)
	{
		b[i][j]=1;
		return ;
	}
	else if(a[i][j]||i==n+1||j==m+1)
	{
		//if(i==n+1||j==m+1)
		//s=0;
		return ;
	}
	else
	{
		//sum=0;
		//s=0;
		dfs(i,j+1);
		//b[i][j]=s;
		//sum+=s;
		//cout<<i<<' '<<j+1<<' '<<s<<' '<<b[i][j+1]<<endl;
		//s=0;
		dfs(i+1,j);
		//b[i][j]+=s;
		//cout<<i+1<<' '<<j<<' '<<s<<' '<<b[i+1][j]<<endl;
		b[i][j]=b[i][j+1]+b[i+1][j];//µÝ¹éÊ½ºËÐÄ´úÂë 
	}
}
int main()
{
	int i,j;
	cin>>n>>m>>i>>j;
	a[i][j]=1;
	a[i-2][j-1]=1;
	a[i-1][j-2]=1;
	a[i+1][j-2]=1;
	a[i+2][j-1]=1;
	a[i+2][j+1]=1;
	a[i+1][j+2]=1;
	a[i-1][j+2]=1;
	a[i-2][j+1]=1;
	/*for(i=0;i<=n;i++)
	{
		for(j=0;j<=m;j++)
		{
			cout<<a[i][j]<<' ';
		}
		cout<<endl;
	}*/
	dfs(0,0);
	/*for(i=0;i<=n;i++)
	{
		for(j=0;j<=m;j++)
		{
			cout<<b[i][j]<<' ';
		}
		cout<<endl;
	}*/
	cout<<b[0][0];
	return 0;
}
