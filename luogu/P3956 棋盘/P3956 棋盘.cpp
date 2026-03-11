#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<cstring>
#include<string>
using namespace std;
int a[101][101],b[101][101];
int tx[5]={0,0,1,0,-1};
int ty[5]={0,1,0,-1,0};
int m,n,min1=0X7fffffff;
void smx(int x,int y,int f,int s)
{
	if(x<1||x>m||y>m||y<1)
	return ;
	if(s>=b[x][y])
	return ;
	else
	b[x][y]=s;
	if(x==m&&y==m)
	{
		if(s<min1)
		min1=s;
		return ;
	}
	int x1,y1,j;
	for(j=1;j<=4;j++)
	{
		x1=x+tx[j];
		y1=y+ty[j];
		if(a[x1][y1])
		{
			if(a[x1][y1]==a[x][y])
			smx(x1,y1,1,s);
			else
			smx(x1,y1,1,s+1);
		}
		else if(a[x1][y1]==0&&f==1)
		{
			a[x1][y1]=a[x][y];
			smx(x1,y1,0,s+2);
			a[x1][y1]=0;
		}
	}
}
int main()
{
	cin>>m>>n;
	int x,y,t;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y>>t;
		if(t==0)
		a[x][y]=t+3;
		else
		a[x][y]=t;
	}
	memset(b,0x7f,sizeof(b));
	smx(1,1,1,0);
	if(min1==0x7fffffff)
	cout<<"-1";
	else
	cout<<min1;
	return 0;
}
