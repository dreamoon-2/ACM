#include<iostream>
#include<cstdio>
using namespace std;
int n,m;
int f[20001];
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
	int x,y,t;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	f[i]=i;
	for(int i=1;i<=m;i++)
	{
		cin>>t>>x>>y;
		if(t==1)
		connect(find(x),find(y));
		else
		{
			if(find(x)==find(y))
			cout<<"Y"<<endl;
			else
			cout<<"N"<<endl;
		}
	}
	return 0;
}
