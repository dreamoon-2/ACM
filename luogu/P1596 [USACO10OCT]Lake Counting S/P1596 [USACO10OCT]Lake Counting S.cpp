#include<iostream>
#include<cmath>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<queue>
using namespace std;
queue<int > q1;
queue<int > q2;
char a[101][101];
int d[8][2]={-1,1,0,1,1,1,1,0,1,-1,0,-1,-1,-1,-1,0};
int n,m,s;
void bfs(int xa,int ya)
{
	int x,y;
	while(!q1.empty())
	{q1.pop();q2.pop();}
	q1.push(xa);
	q2.push(ya);
	while(!q1.empty())
	{
		x=q1.front();
		y=q2.front();
		q1.pop();q2.pop();
		for(int i=0;i<8;i++)
		{
			if(a[x+d[i][0]][y+d[i][1]]=='W')
			{a[x+d[i][0]][y+d[i][1]]='.';q1.push(x+d[i][0]);q2.push(y+d[i][1]);}
		}
	}
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	for(int j=1;j<=m;j++)
	cin>>a[i][j];
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][j]=='W')
			{
				bfs(i,j);
				s++;
			}
		}
	}
	cout<<s<<endl;
	return 0;
}
 
