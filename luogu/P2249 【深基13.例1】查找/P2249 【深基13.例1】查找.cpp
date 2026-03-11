#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int a[1000001],n,m,x;
void ef(int l,int r)
{
	int t=l+int((r-l)/2),i,j;
	if(x==a[t])
	{
		for(int i=1,j=t;;i++,j--)
		{
			if(a[i]==x)
			{
				cout<<i<<' ';
				return ;
			}
			else if(a[j]!=x)
			{
				cout<<j+1<<' ';
				return ;
			}
		}
	}
	else if(l==r-1||l==r)
	{
		cout<<"-1 ";
		return ;
	}
	else if(x>a[t])
	{
		ef(t,r);
	}
	else if(x<a[t])
	{
		ef(l,t);
	}
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<=m;i++)
	{
		cin>>x;
		ef(1,n);
	}
	return 0;
}
