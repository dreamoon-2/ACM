#include<iostream>
#include<cstdio>
using namespace std;
int n,m;
int a[101];
int main()
{
	int t=0,i=0,s=0;
	cin>>n>>m;
	while(s<n)
	{
		i++;
		if(i==n+1)
		i=1;
		if(a[i]==0)
		t++;
		if(t==m)
		{
			cout<<i<<' ';
			a[i]=1;
			s++;
			t=0;
		}
	}
	return 0;
}
