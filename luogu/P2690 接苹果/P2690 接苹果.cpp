#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cmath>
#include<string>
#include<cstring>
#include<cstdlib>
using namespace std;
int n,m,sum;
int a[1001],b[1001];//a数组储存树号，b数组储存个数 
void dfs(int t,int l,int s)
{
	if(l==m+1)
	{
		if(s-b[t]>sum)
		sum=s-b[t];
		return ;
	}
	else if(t==n)
	{
		if(s>sum)
		sum=s;
	}
	for(int i=t+1;i<=n;i++)
	{
		if(a[i]!=a[t])
		dfs(i,l+1,s+b[i]);
		else
		dfs(i,l,s+b[i]);
	}
}
int main()
{
	int x,j=1;
	a[1]=1;
	b[1]=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x;
		if(x==a[j])
		b[j]++;
		else
		{
			++j;
			a[j]=x;
			b[j]++;
			
		}
	}
	/*cout<<j<<endl;
	for(int i=1;i<=j;i++)
	cout<<i<<' '<<a[i]<<' '<<b[i]<<endl;*/
	n=j;
	for(int i=1;i<=n;i++)
	dfs(i,0,b[i]);
	cout<<sum<<endl;
	return 0;
}
