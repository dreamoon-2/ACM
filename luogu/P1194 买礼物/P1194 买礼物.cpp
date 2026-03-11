#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<string>
#include<cmath>
using namespace std;
int n;
int f[1001];
int sum;
int b[501][501];
struct node{
	int x,y,v;
}a[125001];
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
	int v,t=0;
	cin>>v>>n;
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=n;j++)
		{
			cin>>b[i][j];
			if(j>i)
			{
				a[++a[0].v].x=i;
				a[a[0].v].y=j;
				if(b[i][j]==0||b[i][j]>v)
				b[i][j]=v;
				a[a[0].v].v=b[i][j];
			}
		}
	}
	sort(a+1,a+a[0].v+1,cmp);
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=a[0].v;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		{
			connect(a[i].x,a[i].y);
			if(!sum)
			sum+=v; 
			sum+=a[i].v;
			t++;
		}
		if(t==n-1)
		break;
	}
	if(n==1)
	sum=v;
	cout<<sum<<endl;
	return 0;
}
