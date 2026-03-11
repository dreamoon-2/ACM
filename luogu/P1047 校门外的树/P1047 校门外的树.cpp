#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int main()
{
	int s[10002]={0},i,n,m,a,b,sum=0;
	cin>>n>>m;
	for(i=1;i<=m;i++)
	{
		cin>>a>>b;
		for(int j=a;j<=b;j++)
		s[j]=1;
	}
	for(i=0;i<=n;i++)
	{
		if(s[i]==0)
		sum++;
	}
	cout<<sum;
	return 0;
}
