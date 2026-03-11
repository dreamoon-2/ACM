#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<algorithm>
#include<cstdlib>
using namespace std;
bool zs(int a)
{
	if(a==1||!a)
	return 0;
	for(int i=2;i<=sqrt(a);i++)
	if(a%i==0)
	return 0;
	return 1;
}
int main()
{
	int n;
	cin>>n;
	for(int i=2;i<(int)n/2;i++)
	if(n%i==0&&zs(i)&&zs(n/i))
	{cout<<n/i<<endl;break;}
	return 0;
}
