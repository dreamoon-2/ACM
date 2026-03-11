#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
#include<string>
#include<cstring>
using namespace std; 
int a[21][21];
int n,m,k;
int main()
{
	int x,y,z=0;
	cin>>n>>m>>k;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=m;j++)
	cin>>a[i][j];
	int X=0,Y=0,sum=0;
	for(int l=1;;l++)
	{
		z=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				if(a[i][j]>z)
				{
					z=a[i][j];
					x=i;
					y=j;
				}
			}
		}
		if(z==0)
		break;
		if(l==1)
		{
			if(k<x*2+1)
			break;
			else
			{
				k-=x+1;
				X=x;
				Y=y;
				sum+=a[x][y];
				a[x][y]=0;
			}
		}
		else 
		{
			k-=abs(X-x)+abs(Y-y)+1;
			if(k-x<0)
			{
				cout<<sum<<endl;
				return 0;
			}
			else
			sum+=a[x][y];
			X=x;
			Y=y;
			a[x][y]=0;
		}
	}
	cout<<sum<<endl;
	return 0;
} 
