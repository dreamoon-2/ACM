#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n,m,sum;
int f[101];
struct node{
	int x,y,v;
}a[1001];
int find(int x)
{
	if(f[x]!=x)
	f[x]=find(f[x]);
	return  f[x];
}
void connect(int x,int y)
{
	int b1=find(x),b2=find(y);
	f[b1]=b2;
}
bool cmp(node x,node y)
{
	return x.v<y.v;
}
int main()
{
	int s=0;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	{
		cin>>a[i].x>>a[i].y>>a[i].v;
		s+=a[i].v;
	}
	sort(a+1,a+m+1,cmp);
	for(int i=1;i<=n;i++)
	f[i]=i;
	int t=0;
	for(int i=1;i<=m;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		{
			connect(a[i].x,a[i].y);
			t++;
			sum+=a[i].v;
		}
		if(t==n-1)
		{
			cout<<s-sum<<endl;
			return 0;
		}
	}
	return 0;
} 
