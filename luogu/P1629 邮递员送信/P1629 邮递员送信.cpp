#include<vector>
#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cmath>
#include<cstdlib>
#include<queue>
using namespace std;
int dis[1001],b[1001],head[100001];
int n,m,sum,num,maxn=2147483647;
struct node{
	int pot,val;
	bool operator < (const node &x)const{
		return x.val<val;
		}
};
priority_queue<node > q;
struct edge{
	int next,to,v;
}a[100001];
void add(int x,int y,int v)
{
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
struct save{
	int x,y,v;
}d[100001];
int main()
{
	int x,y,v;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&d[i].x,&d[i].y,&d[i].v);
		add(d[i].x,d[i].y,d[i].v);
	}
	for(int i=1;i<=n;i++)
	dis[i]=maxn;
	dis[1]=0;
	q.push((node){1,0});
	while(!q.empty())
	{
		x=q.top().pot;
		q.pop();
		if(b[x])
		continue;
		b[x]=1;
		for(int i=head[x];i;i=a[i].next)
		{
			if(!b[a[i].to]&&dis[x]+a[i].v<dis[a[i].to])
			{
				dis[a[i].to]=dis[x]+a[i].v;
				q.push((node){a[i].to,dis[a[i].to]});
			}
		}
	}
	for(int i=2;i<=n;i++)
	sum+=dis[i];
	//cout<<sum<<endl;
	for(int i=1;i<=n;i++)//61~68数据复原 
	b[i]=0;
	for(int i=1;i<=num;i++)
	{
		head[i]=0;
		a[i].next=a[i].to=a[i].v=0;
	}
	num=0;
	for(int i=1;i<=m;i++)//节点位置互换再来一遍 
	add(d[i].y,d[i].x,d[i].v);
	for(int i=1;i<=n;i++)
	dis[i]=maxn;
	dis[1]=0;
	q.push((node){1,0});
	while(!q.empty())
	{
		x=q.top().pot;
		q.pop();	
		if(b[x])
		continue;
		b[x]=1;
		for(int i=head[x];i;i=a[i].next)
		{
			if(!b[a[i].to]&&dis[x]+a[i].v<dis[a[i].to])
			{
				dis[a[i].to]=dis[x]+a[i].v;
				q.push((node){a[i].to,dis[a[i].to]});
			}
		}
	}
	for(int i=2;i<=n;i++)
	sum+=dis[i];
	cout<<sum<<endl;
	return 0;
}
