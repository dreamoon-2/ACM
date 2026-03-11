#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<string>
#include<cmath>
#include<cstdlib>
#include<set>
#include<map>
#include<vector>
#include<queue>
#include<stack>
using namespace std;
int n,m;
int a[500001],c[500001];
void smx(int t,int x)
{
	for(int i=t;i<=n;i+=i&(-i))
	c[i]+=x;
}
int print(int t)
{
	int s=0;
	for(int i=t;i>0;i-=i&(-i))
	s+=c[i];
	return s;
}
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		smx(i,a[i]);
	}
	for(int i=1;i<=m;i++)
	{
		int t,x,y,k;
		cin>>t;
		if(t==1)
		{
			cin>>x>>k;
			smx(x,k);
		}
		else
		{
			cin>>x>>y;
			cout<<print(y)-print(x-1)<<endl;
		}
	}
	return 0;
}
