#include<iostream>
#include<cstdio>
using namespace std;
int n,m,q;
int f[5001];
int find(int x)
{
	if(f[x]!=x)
	f[x]=find(f[x]);
	return f[x];
}
void connect(int x,int y)
{
	f[y]=x;
}
int main()
{
	int x,y;
	cin>>n>>m>>q;
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=m;i++)
	{
		cin>>x>>y;
		connect(find(x),find(y));
	}
	for(int i=1;i<=q;i++)
	{
		cin>>x>>y;
		if(find(x)==find(y))
		cout<<"Yes"<<endl;
		else
		cout<<"No"<<endl;
	}
	return 0;
}
