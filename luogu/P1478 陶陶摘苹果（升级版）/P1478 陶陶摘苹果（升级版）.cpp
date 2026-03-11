#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
using namespace std;
int x[5001];
int main()
{
	int n,s,m,a,b,t,i;
	cin>>n>>s;
	cin>>a>>b;
	m=a+b;
	t=0;
	for(i=1;i<=n;i++)
	{
		cin>>a>>b;
		if(a<=m)
		{
			t++;
			x[t]=b;
		}
	}
	n=t;
	sort(x+1,x+n+1);
	for(i=1;i<=n;i++)
	{
		s-=x[i];
		if(s<0)
		break;
	}
	cout<<i-1;
	return 0;
}
