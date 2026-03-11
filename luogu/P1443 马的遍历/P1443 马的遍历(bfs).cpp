#include<iostream>
#include<cstdio>
#include<queue>
using namespace std;
queue<int> q1;
queue<int> q2;
int n,m;
int b[410][410];
int fx[8]={1,2,2,1,-1,-2,-2,-1};
int fy[8]={2,1,-1,-2,-2,-1,1,2};
int main()
{
	int x,y;
	cin>>n>>m>>x>>y;
	q1.push(x);
	q2.push(y);
	b[x][y]=1;
	while(!q1.empty())
	{
		x=q1.front();
		y=q2.front();
		q1.pop();
		q2.pop();
		for(int i=0;i<8;i++)
		{
			if(!b[x+fx[i]][y+fy[i]]&&x+fx[i]>0&&x+fx[i]<=n&&y+fy[i]>0&&y+fy[i]<=m)
			{
				b[x+fx[i]][y+fy[i]]=b[x][y]+1;
				q1.push(x+fx[i]);
				q2.push(y+fy[i]);
			}
			
		}
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		printf("%d\t",b[i][j]-1);
		printf("\n");
	}
	return 0;
}
