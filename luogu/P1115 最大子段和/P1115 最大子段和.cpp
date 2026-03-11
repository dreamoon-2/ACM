#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int maxn=200001;
int a[maxn],dp[maxn];
int n;
int main()
{
	int sum=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		dp[i]=max(a[i],dp[i-1]+a[i]);
		if(dp[i]>sum)
		sum=dp[i];
	}
	cout<<sum;
	return 0;
}
