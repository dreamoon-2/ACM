#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<string>
#include<cstring>
#include<cmath>
using namespace std;
int n,m,t,tot;
int f[1001];
long long b[1001][2];
double sum;
struct node{
	long long x,y;
	double v;
}a[500501];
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
	int x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>b[i][0]>>b[i][1];
		for(int j=1;j<i;j++)
		{
			a[++tot].x=i;
			a[tot].y=j;
			a[tot].v=(double)sqrt((double)pow(b[i][0]-b[j][0],2)+(double)pow(b[i][1]-b[j][1],2));
		}
	}
	sort(a+1,a+tot+1,cmp);
	//for(int i=1;i<=tot;i++)
	//cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].v<<endl;
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=m;i++)
	{
		cin>>x>>y;
		if(find(x)!=find(y))
		{
			connect(x,y);
			t++;
		}
	}
	for(int i=1;i<=tot;i++)
	{
		if(find(a[i].x)!=find(a[i].y))
		{
			connect(a[i].x,a[i].y);
			sum+=a[i].v;
			t++;
		}
		if(t==n-1)
		{
			printf("%.2lf\n",sum);
			return 0;
		}
	}
	return 0;
} 
