#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<vector>
#include<map>
#include<queue>
#include<cstring>
#include<stack>
using namespace std;
int a[100001],b[100001];
int main()
{
	int i,j=1,l=1,n;
	cin>>n;
	for(i=1;i<=n;i++)
	cin>>a[i];
	for(i=1;i<=n;i++)
	cin>>b[i];
	sort(a+1,a+n+1);
	sort(b+1,b+n+1);
	cout<<a[j]+b[l]<<' ';
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n;j++)
		{
			
		}
		/*if(a[j+1]<=b[l+1])
		{
			j++;
			cout<<a[j]+b[l]<<' ';
		}
		else
		{
			l++;
			cout<<a[j]+b[l]<<' ';
		}*/
	}
	return 0;
}
