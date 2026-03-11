#include<iostream>
#include<cstdio>
#include<algorithm>
#include<string>
#include<cmath>
#include<cstdlib>
using namespace std;
int n,m,q[100001],p2,p1,a,b,c;
long long s,sum;
int main()
{
	cin>>n>>m>>p1;
	for(int i=2;i<=m;i++)
	{
		cin>>p2;
	 	if(p1<p2)
		{
			q[p1]++;
			q[p2]--;
		}
	 	else 
		{
			q[p2]++;
			q[p1]--;
		}
	 	p1=p2;
	}
	for(int i=1;i<n;i++)
	{
		scanf("%d%d%d",&a,&b,&c);
		s+=q[i];
		if(s)
		sum+=min(a*s,b*s+c);
	}
	if(m<2)
	sum=0;
	cout<<sum;
	return 0;
}
