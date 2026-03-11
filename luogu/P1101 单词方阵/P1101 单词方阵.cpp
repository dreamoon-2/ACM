#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
char a[101][101];
int b[9][2]={0,0,0,1,1,1,1,0,1,-1,0,-1,-1,-1,-1,0,-1,1};
char c[9]={'a','y','i','z','h','o','n','g'};
int d[101][101];
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=n;j++)
	cin>>a[i][j];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(a[i][j]=='y')
			{
				for(int l=1;l<=8;l++)
				{
					int r;
					for(r=1;r<8;r++)
					{
						if(a[i+b[l][0]*r][j+b[l][1]*r]!=c[r+1]||i+b[l][0]*r<0||i+b[l][0]*r>n||j+b[l][1]*r<0||j+b[l][1]*r>n)
						break;
					}
					//cout<<i<<' '<<j<<' '<<r<<endl;
					if(r==8||r==7)
					{
						for(r=0;r<7;r++)
						d[i+b[l][0]*r][j+b[l][1]*r]=1;
					}
				}
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			if(d[i][j]==1)
			cout<<a[i][j];
			else
			cout<<'*'; 
		}
		cout<<endl;
	}
	return 0;
}
