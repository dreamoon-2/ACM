#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int n,m,s;
int f[10001];
struct node{
	int x,y,v;
}a[10001];
bool cmp(node x,node y)
{
	return x.v<y.v;
} 
int find(int x)
{
	if(x!=f[x])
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
	int t;
	cin>>n>>m;
	for(int i=1;i<=m;i++)
	cin>>a[i].x>>a[i].y>>a[i].v;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=m;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		{
			connect(a[i].x,a[i].y);
			s+=a[i].v;
			t++;
		}
		if(t==n-1)
		break;
	}
	if(t<n-1)
	cout<<"No"<<endl;
	else
	cout<<s<<endl;
	return 0;
}
