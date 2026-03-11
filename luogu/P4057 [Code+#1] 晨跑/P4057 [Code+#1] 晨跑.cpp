#include<bits/stdc++.h>
using namespace std;
long long gcd(long long x,long long y)
{
	return y?gcd(y,x%y):x;
}
int main()
{
	long long a,b,c,x;
	cin>>a>>b>>c;
	cout<<c*(a*b/gcd(a,b))/gcd(c,a*b/gcd(a,b));
	return 0;
}
