#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int n,m,s,t;
int f[10001];
struct node{
	int x,y,v;
}a[20001];
bool cmp(node x,node y)
{
	return x.v<y.v;
}
int find(int x)
{
	if(f[x]!=x)
	f[x]=find(f[x]);
	return f[x];
}
void connect(int x,int y)
{
	int b1=find(x),b2=find(y);
	f[b1]=b2;
}
int main()
{
	int t=0;
	cin>>n>>m>>s>>t;
	for(int i=1;i<=m;i++)
	cin>>a[i].x>>a[i].y>>a[i].v;
	sort(a+1,a+m+1,cmp);
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=m;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		connect(a[i].x,a[i].y);
		if(find(s)==find(t))
		{
			cout<<a[i].v<<endl;
			return 0;
		}
	}
	return 0; 
}
