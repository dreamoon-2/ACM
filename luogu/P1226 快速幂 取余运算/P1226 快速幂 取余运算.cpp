#include<bits/stdc++.h>
#define ll long long
using namespace std;
long long a,b,mod;
inline ll powb(ll x,ll t)
{
	ll p=t,s=1;
	while(p){
		if(p&1)
		s=s*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return s;
}
int main()
{
	long long s=1;
	scanf("%lld%lld%lld",&a,&b,&mod);
	printf("%lld^%lld mod %lld=",a,b,mod);
	printf("%lld",powb(a,b));
	return 0;
}
