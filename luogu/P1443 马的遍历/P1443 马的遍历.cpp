#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int n,m,x2,y2;
int a[401][401];
void dfs(int x,int y,int t)
{
	if((a[x][y]>0&&t>=a[x][y])||x>n||y>m||x<1||y<1||(t>0&&x==x2&&y==y2))
	return ;
	//cout<<x<<' '<<y<<endl;
	a[x][y]=t;
	dfs(x+2,y+1,t+1);
	dfs(x+1,y+2,t+1);
	dfs(x-1,y+2,t+1);
	dfs(x-2,y+1,t+1);
	dfs(x+1,y-2,t+1);
	dfs(x+2,y-1,t+1);
	dfs(x-1,y-2,t+1);
	dfs(x-2,y-1,t+1);
	
}
int main()
{
	int t;
	cin>>n>>m>>x2>>y2;
	dfs(x2,y2,0);
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(i==x2&&j==y2)
			printf("%-5d",a[i][j]);
			else if(a[i][j]==0)
			{
				t=-1;
				printf("%-5d",t);
			}
			else
			printf("%-5d",a[i][j]);
		}
		printf("\n");
	}
	return 0;
}
