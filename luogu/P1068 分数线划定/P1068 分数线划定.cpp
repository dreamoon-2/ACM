#include<iostream>
#include<cstdio>
#include<cstring>
#include<cmath>
#include<set>
#include<algorithm>
#include<cstdlib>
#include<map>
#include<vector>
#include<stack>
#include<ctime>
#include<queue>
using namespace std;
struct st{
	string s;
	int sh;
}a[5001];
int main()
{
	int n,m,y=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	cin>>a[i].s>>a[i].sh;
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(a[j].sh<a[i].sh)
			swap(a[j],a[i]);
			else if(a[j].sh==a[i].sh&&a[j].s>a[i].s)
			swap(a[j],a[i]);
		}
	}
	m*=1.5;
	m=a[n-m+1].sh;
	cout<<m<<' ';
	for(int i=1;i<=n;i++)
	{
		if(y==0&&a[i].sh>=m)
		{
			y=i;
			cout<<n-i+1<<endl;
			break;
		}
	}
	for(int i=n;i>=y;i--)
	cout<<a[i].s<<' '<<a[i].sh<<endl;
	return 0;
}
