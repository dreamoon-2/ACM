#include<iostream>
#include<algorithm>
#include<cstdio>
#include<string>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<vector>
#include<queue>
#include<stack>
using namespace std;
int n,m;
vector<int > a[100001];
int b[100001];
void dfs(int x,int v)
{
	b[x]=v;
	for(int j=0;j<a[x].size();j++)
	{
		if(!b[a[x][j]])
		dfs(a[x][j],v);
	}
}
int main()
{
	int x,y;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d",&x,&y);
		a[y].push_back(x);
	}
	for(int i=n;i>=1;i--)
	{
		if(!b[i])
		dfs(i,i);
	}
	for(int i=1;i<=n;i++)
	cout<<b[i]<<' ';
	return 0;
}
