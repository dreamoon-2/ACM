#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cmath>
#include<cstdlib>
using namespace std;
#define ll long long
int c[100005];
struct num{
	int s,v1,v2;
};
int sum;
int n,m;
num a[100005],b[100005];
int main()
{
	int t;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	scanf("%d",&c[i]);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&t);
		if(i>>1)
		{
			if(!a[t].s)
			{
				a[t].s=(a[t].s+c[i]*c[i])%10007;
				continue;
			}
			a[t].s=(a[t].s+c[i]*c[i])%10007;
			sum=(sum+a[t].s+a[t].v1*i+a[t].v2*c[i])%10007;
			cout<<i<<' '<<sum<<endl;
			a[t].v1=(a[t].v1+c[i])%10007;
			a[t].v2=(a[t].v2+i)%10007;
		}
		else
		{
			if(!b[t].s)
			{
				b[t].s=(b[t].s+c[i]*c[i])%10007;
				continue;
			}
			b[t].s=(b[t].s+c[i]*c[i])%10007;
			sum=(sum+b[t].s+b[t].v1*i+b[t].v2*c[i])%10007;
			cout<<i<<' '<<sum<<endl;
			b[t].v1=(b[t].v1+c[i])%10007;
			b[t].v2=(b[t].v2+i)%10007;
		}
	}
	printf("%d\n",sum);
	return 0;
}
