#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a[100001],b[100001],c[100001],d[100001];
int main()
{
	int n,m,v,w;
	int t,x,y,z,s,j;
	cin>>n>>m>>v>>w;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<=m;i++)
	cin>>b[i];
	for(int i=1;i<=v;i++)
	cin>>c[i];
	for(int i=1;i<=w;i++)
	cin>>d[i];
	cin>>t;
	sort(a+1,a+n+1);
	sort(b+1,b+m+1);
	sort(c+1,c+v+1);
	sort(d+1,d+w+1);
	for(int i=1;i<=t;i++)
	{
		s=0;
		cin>>x>>y>>z;
		s+=a[n--];
		for(j=1;j<=x;j++)
		s+=b[m-j+1];
		m-=x;
		for(j=1;j<=y;j++)
		s+=c[v-j+1];
		v-=y;
		for(j=1;j<=z;j++)
		s+=d[w-j+1];
		w-=z;
		printf("%.2f\n",(float)s/(x+y+z+1));
	}
	return 0;
}
