#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cstdlib>
#include<set>
#include<ctime>
#include<map>
#include<vector>
#include<queue>
#include<stack>
using namespace std;
int n,m,t,x1,y1,x2,y2,s;
int a[6][6];
void dfs(int x,int y)
{
	cout<<endl<<x<<' '<<y<<endl;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		cout<<a[i][j]<<' ';
		cout<<endl;
	} 
	if(x==0||y==0||x==n+1||y==m+1||a[x][y]<0)
	return ;
	if(x==x2&&y==y2)
	{
		s++;
		return ;
	}
	a[x][y]--;
	dfs(x+1,y);//об
	dfs(x,y+1);//ср
	dfs(x-1,y);//ио
	dfs(x,y-1);//вС
	a[x][y]++;
}
int main()
{
	int x,y;
	cin>>n>>m>>t;
	cin>>x1>>y1>>x2>>y2;
	for(int i=1;i<=t;i++)
	{
		cin>>x>>y;
		a[x][y]=-1;
	}
	dfs(x1,y1);
	cout<<s;
	return 0;
}
