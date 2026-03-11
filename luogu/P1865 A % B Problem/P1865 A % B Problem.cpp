#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int f[1000001],b[1000001];
int main()
{
	int n,m;
	int l,r;
	cin>>n>>m;
	f[2]=f[3]=f[5]=1;
	for(int i=6;i<=m;i++)
	{
		int j=2;
		for(;j<=sqrt(i);j++)
		{
			if(i%j==0)
			break;
		}
		if(j>sqrt(i))
		f[i]=1;
	}
	for(int i=1;i<=m;i++)
	b[i]=b[i-1]+f[i];
	for(int i=1;i<=n;i++)
	{
		cin>>l>>r;
		if(l<1||l>m||r<1||r>m)
		cout<<"Crossing the line"<<endl;
		else
		cout<<b[r]-b[l-1]<<endl;
	}
	return 0;
}
