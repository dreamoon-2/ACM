#include<iostream>
#include<cstdio>
using namespace std;
long long s;
int main()
{
	int n,m;
	cin>>n>>m;
	s=m+1;
	for(int i=1;i<=n;i++)
	s*=2;
	cout<<s;
	return 0;
}
