#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int n,m,sum=0;
int a[21];
void dfs(int j,int l,int s)
{
	int i;
	if(j==m)
	{
		for(i=2;i<=sqrt(s);i++)
		if(s%i==0)
		break;
		if(i>sqrt(s))
		sum++;
		return ;
	}
	for(i=l+1;i<=n;i++)
	{
		dfs(j+1,i,s+a[i]);
	}
}
int main()
{
	int i;
	cin>>n>>m;
	for(i=1;i<=n;i++)
	cin>>a[i];
	dfs(0,0,0);
	cout<<sum;
	return 0;
}
