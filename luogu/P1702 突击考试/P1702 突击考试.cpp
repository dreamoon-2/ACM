#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int n,a[100001][3],x,s=0,sum=0;
void dfs(int t)
{
	int i;
	for(i=1;i<=n;i++)
	{
		if(a[i][1]!=t&&a[i][2]!=t)
		{
			if(s>sum)
			{
				sum=s;
				x=t;
				s=0;
			}
		}
		else if(a[i][1]==t||a[i][2]==t)
		s++;
	}
}
int main()
{
	int i;
	cin>>n;
	for(i=1;i<=n;i++)
	cin>>a[i][1]>>a[i][2];
	for(i=1;i<=5;i++)
	dfs(i);
	cout<<sum<<' '<<x;
	return 0;
}
