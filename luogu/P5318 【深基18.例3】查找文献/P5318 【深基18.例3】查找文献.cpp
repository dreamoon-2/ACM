#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<vector>
#include<cstdlib>
#include<queue>
using namespace std;
int n,m;
vector<int > a[100001];
queue<int > q;
int b[100001];
void dfs(int t)
{
	for(int i=0;i<a[t].size();i++)
	{
		if(!b[a[t][i]])
		{
			cout<<a[t][i]<<' ';
			b[a[t][i]]=1;
			dfs(a[t][i]);
		}
	}
}
void bfs()
{
	int x;
	q.push(1);
	b[1]=0;
	while(!q.empty())
	{
		x=q.front();
		q.pop();
		cout<<x<<' ';
		for(int i=0;i<a[x].size();i++)
		if(b[a[x][i]])
		{
			b[a[x][i]]=0;
			q.push(a[x][i]);
		}
	}
}
int main()
{
	int x,y;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d",&x,&y);
		a[x].push_back(y);
	}
	for(int i=1;i<=n;i++)
	sort(a[i].begin(),a[i].end());
	b[1]=1;
	cout<<"1 ";
	dfs(1);
	cout<<endl;
	bfs();
	return 0;
}
