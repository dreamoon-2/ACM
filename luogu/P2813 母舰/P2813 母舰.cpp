#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstring>
using namespace std;
int a[100001],b[100001];
int main()
{
	int n,m,t=1;
	long long s=0;
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++)
	scanf("%d",&a[i]);
	for(int i=1;i<=m;i++)
	scanf("%d",&b[i]);
	sort(a+1,a+n+1);
	sort(b+1,b+m+1);
	for(int i=1;i<=m;i++)
	{
		if(a[t]==0)
		t++;
		if(b[i]>a[t]&&a[t])
		{
			b[i]=0;
			t++;
		}
		if(t==n+1)
		break;
	}
	if(t<=n)
	{
		cout<<0;
		return 0;
	}
	for(int i=1;i<=m;i++)
	s+=b[i];
	cout<<s<<endl;
	return 0;
}
