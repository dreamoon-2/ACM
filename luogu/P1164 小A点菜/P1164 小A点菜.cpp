#include<iostream>
#include<cstdio>
using namespace std;
int f[10001]={1,0};
int a[10001];
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<=n;i++)
	for(int j=m;j>=a[i];j--)
	f[j]+=f[j-a[i]];
	cout<<f[m];
	return 0;
}
