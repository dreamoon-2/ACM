#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int n,m,N,M;
int a[501][501];
int main()
{
	int x,y;
	cin>>N>>M>>n>>m;
	for(int i=1;i<=N;i++)
	for(int j=1;j<=M;j++)
	a[i][j]=250000;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[x][y]=0;
	}
	int s;
	for(int l=0;;l++)
	{
		s=0;
		for(int i=1;i<=N;i++)
		{
			for(int j=1;j<=M;j++)
			{	
				if(a[i][j]==l)
				{
					a[i+1][j]=min(a[i+1][j],a[i][j]+1);
					a[i-1][j]=min(a[i-1][j],a[i][j]+1);
					a[i][j+1]=min(a[i][j+1],a[i][j]+1);
					a[i][j-1]=min(a[i][j-1],a[i][j]+1);
					s++;
				}
			}
		}
		if(s==0)
		break;
	}
	/*for(int i=1;i<=N;i++)
	{
		for(int j=1;j<=M;j++)
	cout<<a[i][j]<<' ';
	cout<<endl;
}*/
	for(int i=1;i<=m;i++)
	{
		cin>>x>>y;
		cout<<a[x][y]<<endl;
	}
	return 0;
}
