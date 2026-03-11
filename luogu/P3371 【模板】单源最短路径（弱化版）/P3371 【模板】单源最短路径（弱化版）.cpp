#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<string>
#include<cstring>
#include<cmath>
#include<queue>
#include<set>
#include<vector>
#include<stack>
#include<map>
using namespace std;
int n,m,X,num;
const int maxn=2147483647;
int head[10001],b[10001],dis[10001];
//int pre[10001];
struct edge{
	int next;
	int to;
	int v;
}a[50001]; 
void add(int x,int y,int v)//链式前向星存图 
{
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
/*void print(int x)
{
	if(!x)
	return ;
	print(pre[x]);
	cout<<x<<' ';
}路径输出*/
int main()
{
	int x,y,v;
	cin>>n>>m>>X;
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&x,&y,&v);
		add(x,y,v);
	} 
	for(int i=1;i<=n;i++)
	dis[i]=maxn;
	dis[X]=0;
	int s;
	while(!b[X])
	{
		b[X]=1;
		for(int i=head[X];i!=0;i=a[i].next)
		{
			if(!b[a[i].to]&&dis[X]+a[i].v<dis[a[i].to])
			{
				dis[a[i].to]=dis[X]+a[i].v;
				//pre[a[i].to]=X;
			}
		}
		s=maxn;
		for(int i=1;i<=n;i++)
		{
			if(!b[i]&&dis[i]<s)
			{
				s=dis[i];
				X=i;
			}
		}
	}
	for(int i=1;i<=n;i++)
	cout<<dis[i]<<' ';
	cout<<endl;
	/*for(int i=1;i<=n;i++)
	{
		print(i);
		cout<<endl;
	}*/
	return 0;
}
