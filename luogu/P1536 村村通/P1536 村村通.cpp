#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstdlib>
using namespace std;
int n,m;
int f[1001],b[1001];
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
	int x,y,j;
	while(cin>>n)
	{
		if(!n)
		break;
		cin>>m;
		for(int i=1;i<=n;i++)
		f[i]=i;
		for(int i=1;i<=m;i++)
		{
			cin>>x>>y;
			connect(find(x),find(y));
		}
		b[0]++;
		b[1]=find(1);
		for(int i=2;i<=n;i++)
		{
			for(j=1;j<=b[0];j++)
			{
				if(find(i)==b[j])
				break;
			}
			if(j>b[0])
			{
				//cout<<i<<' ';
				b[++b[0]]=find(i);
			}
		}
		cout<<b[0]-1<<endl;
		for(j=1;j<=b[0];j++)
		b[j]=0;
		b[0]=0;
	}
	return 0;
} 
