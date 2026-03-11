#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<cstdlib>
#include<algorithm>
using namespace std;
int a[1050][1050];
void dg(int x,int y,int n)
{
	if(n==0)
	{a[x][y]=1;
	return ;}
	else
	{
		dg(x+(1<<n-1),y,n-1);
		dg(x,y+(1<<n-1),n-1);
		dg(x+(1<<n-1),y+(1<<n-1),n-1); 
	}
}
int main()
{
	int n;
	cin>>n;
	dg(1,1,n);
	n=1<<n;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cout<<a[i][j]<<' ';
		}
		cout<<endl;
	}
	return 0;
}
