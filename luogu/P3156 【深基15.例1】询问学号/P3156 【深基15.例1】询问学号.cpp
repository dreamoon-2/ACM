#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<string>
using namespace std;
int n,m;
int a[2000001];
int main()
{
	int t;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	for(int i=1;i<=m;i++)
	{
		cin>>t;
		cout<<a[t]<<endl;
	}
	return 0;
} 
