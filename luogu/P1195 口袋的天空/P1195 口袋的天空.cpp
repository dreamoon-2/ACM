#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<string>
#include<cmath>
using namespace std;
int n,m,k;
int f[1001];
int sum;
struct node{
	int x,y,v;
}a[10001];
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
bool cmp(node x,node y)
{
	return x.v<y.v;
}
int main()
{
	int t=0;
	cin>>n>>m>>k;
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
			sum+=a[i].v;
			t++;
		}
		if(k==n-t)
		break;
	}
	if(k>n-t)
	cout<<"No Answer"<<endl;
	else
	cout<<sum<<endl;
	return 0;
}
