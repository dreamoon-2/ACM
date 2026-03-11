#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<string>
#include<cstring>
using namespace std;
int n,m,sum,t;
int f[100001];
struct node{
	int x;
	int y;
	int v;
}a[100001];
bool cmp(node b1,node b2)
{
	return b1.v<b2.v;
}
int find(int x)
{
	if(f[x]!=x)
	f[x]=find(f[x]);
	return f[x]; 
}
void connect(int x,int y)
{
	int b1,b2;
	b1=find(x);
	b2=find(y);
	f[b2]=b1;
}
int main()
{
	int s=0;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	cin>>a[i].x>>a[i].y>>a[i].v;
	sort(a+1,a+m+1,cmp);
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=m;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		{
			connect(a[i].x,a[i].y);
			s=max(s,a[i].v);
			t++;
		}
		if(t==n-1)
		break;
	}
	if(t<n-1)
	cout<<"-1"<<endl;
	else
	cout<<s<<endl;
	return 0;
} 
