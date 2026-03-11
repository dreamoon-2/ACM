#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
#include<set>
#include<map>
#include<vector>
#include<queue>
#include<stack>
using namespace std;
int a[1025];
int n=1;
int dfs(int l,int r)
{
	int t=0;
	if(r-l==0)
	{
		if(a[l]==1)
		{
			cout<<'I';
			t=1;
		}
		else if(a[l]==0)
		{
			cout<<'B';
			t=2;
		}
		return t;
	}
	t+=dfs(l,(r+l)/2);
	t+=dfs((r+l)/2+1,r);
	if(t==2)
	{
		cout<<'I';
		return 1;
	}
	else if(t==4)
	{
		cout<<'B';
		return 2;
	}
	else if(t==3||t>4)
	{
		cout<<'F';
		return 5;
	}
}
int main()
{
	int k;
	char c;
	cin>>k;
	for(int i=1;i<=k;i++)
	n*=2;
	for(int i=1;i<=n;i++)
	{
		cin>>c;
		a[i]=c-'0';
	}
	dfs(1,n);
	return 0;
}
