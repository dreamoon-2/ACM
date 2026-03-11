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
const int maxn=2147483647;
long long dis[10001],f[10001];
int b[10001],head[100002];//无向边前向星开两倍数组 
int n,m,num;
long long L;
struct edge{
	int next;
	int to;
	long long v;
}a[100002];
void add(int x,int y,int v)
{
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
struct node{
	int pot,val;
	bool operator < (const node &x)const{
		return x.val<val;
		}
};
priority_queue<node> q;
void clear()
{
	for(int i=1;i<=n;i++)
	b[i]=0;
	while(!q.empty())
	q.pop();
}
int dijkstra(long long k)
{
	int x;
	for(int i=1;i<=n;i++)
	dis[i]=maxn;
	dis[1]=0;
	q.push((node){1,0});
	while(!q.empty())
	{
		x=q.top().pot;
		q.pop();
		if(x==n)
		break;
		if(b[x]) 
		continue;
		b[x]=1;
		for(int i=head[x];i;i=a[i].next)
		{
			if(!b[a[i].to]&&dis[x]+a[i].v<dis[a[i].to]&&f[a[i].to]<=k)
			{
				dis[a[i].to]=dis[x]+a[i].v;
				q.push((node){a[i].to,dis[a[i].to]});
			}
		}
	}
	if(dis[n]<=L&&f[1]<=k)
	{
		clear();
		return 1;
	}
	else
	{
		clear();
		return 0;
	}
}
void ef(int l,int r)
{
	long long mid=(l+r)/2;
	if(r-l==1)
	{
		if(dijkstra(l))
		{
			printf("%d\n",l);
			return ;
		}
		else if(dijkstra(r))
		{
			printf("%d\n",r);
			return ;
		}
		else
		{
			printf("AFK\n");
			return ;
		}
	}
	if(dijkstra(mid))
	ef(l,mid);
	else
	ef(mid,r);
}
int main()
{
	int x,y,v;
	long long F=0;
	scanf("%d%d%lld",&n,&m,&L);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&f[i]);
		F=max(F,f[i]);
	}
	for(int i=1;i<=m;i++)
	{
		scanf("%d%d%d",&x,&y,&v);
		if(x==y)
		continue;
		add(x,y,v);
		add(y,x,v);
	}
	ef(0,F);
	return 0;
}
