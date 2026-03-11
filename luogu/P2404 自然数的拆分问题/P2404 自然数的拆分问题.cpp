#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cstring>
#include<string>
#include<cmath>
#include<stack> 
using namespace std;
int n,l;
int a[9];
void dfs(int t,int s)
{
	int i;
	if(s>n||t==n)
	return ;
	if(s==n)
	{
		for(i=1;i<l;i++)
		cout<<a[i]<<'+';
		cout<<a[i]<<endl;
		return ;
	}
	for(i=t;i<=n-s;i++)
	{
		a[++l]=i;
		dfs(i,s+i);
		l--;
	}
} 
int main()
{
	cin>>n;
	dfs(1,0);
}
