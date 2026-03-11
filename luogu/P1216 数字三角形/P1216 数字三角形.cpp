#include<iostream>
#include<cstdio>
using namespace std;
const int maxn=1001;
int a[maxn][maxn],dp[maxn][maxn];
int main()
{
	int n,i,j,s=0;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			cin>>a[i][j];
		}
	}
	dp[1][1]=a[1][1];
	for(i=2;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-1])+a[i][j];
		}
	}
	for(i=1;i<=n;i++)
	s=max(s,dp[n][i]);
	cout<<s;
	return 0;
}
