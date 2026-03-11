#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
long long a[100001],n;
long long r(long long b,long long d)
{
    if(b%d>d/2)
	return b/d+1;
	else  
    return b/d;
}
int main()
{
	long long i,t,x,x1,y;
	long long s1=0,s2=0,s=0;
	scanf("%lld",&n);
	for(i=1;i<=n;i++)
	scanf("%lld",&a[i]);
	scanf("%lld %lld %lld %lld",&t,&x,&x1,&y);
	a[x]+=x1;
	for(i=t-1;i>0;i--)
	s1+=a[i]*(t-i);
	for(i=t+1;i<=n;i++)
	s2+=a[i]*(i-t);
	if(s1==s2)
	printf("%lld",t);
	else if(s1<s2)
	{
		s=s2-s1;
		if(r(s,y)<t)
		cout<<t-r(s,y);
		else
		printf("1");
	}
	else if(s2<s1)
	{
		s=s1-s2;
		if(r(s,y)<=n-t)
		cout<<r(s,y)+t<<endl;
		else
		printf("%lld",n);
	}
	return 0;
}
