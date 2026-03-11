#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<queue>
using namespace std;
int dis[100005],head[200005],b[100005];
int n,m,num,t;
struct edge{
	int v,to,next;
}a[200005];
void add(int x,int y,int v)
{
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
struct node{
	int t,v;
	bool operator < (const node &x) const {
		return x.v<v;
	}
};
priority_queue<node > q;
int main()
{
	int x,y,v;
	cin>>n>>m>>t;
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&x,&y,&v);
		add(x,y,v);
	}
	for(int i=1;i<=n;i++)
	dis[i]=1e9;
	dis[t]=0;
	q.push((node){t,0});
	while(!q.empty())
	{
		x=q.top().t;
		q.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=a[i].next){
			if(dis[x]+a[i].v<dis[a[i].to])
			dis[a[i].to]=dis[x]+a[i].v;
			q.push((node){a[i].to,dis[a[i].to]});
		}
	}
	for(int i=1;i<=n;i++)
	printf("%d ",dis[i]);
	return 0;
}
/*
 * #include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<queue>
using namespace std;
int n,m,num,t;
int dis[100005],head[200005],b[100005];
struct egde{//边
	int v,to,next;
}a[200005];
void add(int x,int y,int v)//链式前向星存边
{
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
struct node{//自定义优先队列模式
	int t,v;
	bool operator < (const node &x)const{
		return x.v<v;
	}
};
priority_queue<node> q;
int main()
{
	int x,y,v;
	cin>>n>>m>>t;
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&x,&y,&v);
		add(x,y,v);
	}
	for(int i=1;i<=n;i++) dis[i]=1e9;//初始化
	dis[t]=0;
	q.push((node){t,0});
	while(!q.empty())//dijkstra算法找最短路
	{
		x=q.top().t;
		q.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=a[i].next)
		{
			if(dis[x]+a[i].v<dis[a[i].to]){
				dis[a[i].to]=dis[x]+a[i].v;
				q.push((node){a[i].to,dis[a[i].to]});
			}
		}
	}
	for(int i=1;i<=n;i++)
	printf("%d ",dis[i]);
}*/

