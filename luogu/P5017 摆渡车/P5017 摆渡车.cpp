#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int a[501],n,m;
long long s=0,sum=5000000000;
int jdz(int A,int B)
{
	if(A-B<=0)
	return 0;
	else
	return A-B;
}
void dfs(int t,int d)
{
	if(t==n)
	{
		if(s<sum)
		sum=s;
		return ;
	}
	int i,j;
	for(i=t+1;i<=n;i++)
	{
		if(a[i]!=a[t])
		{
			s+=jdz(m,a[i]-a[t]);
			for(j=t+1;j<i;j++)
			s+=a[i]-a[j];
			cout<<i<<' '<<s<<endl; 
			dfs(i,jdz(m,a[i]-a[t]));
			s-=jdz(m,a[i]-a[t]);
		}
		else
		{
			s+=d;
			cout<<i<<' '<<s<<endl;
			dfs(i,jdz(m,a[i]-a[t]));
			s-=d;
		}
	}
	return ;
}
int main()
{
	int i,j,l=0;
	scanf("%d %d",&n,&m);
	for(i=1;i<=n;i++)
	{
		scanf("%d",&j);
		if(j)
		{
			l++;
			a[l]=j;
		}
	}
	n=l;
	sort(a+1,a+n+1,less<int>());
	for(i=1;i<=n;i++)
	cout<<a[i]<<' ';
	cout<<endl;
	dfs(1,0);
	printf("%lld",sum);
	return 0;
}
