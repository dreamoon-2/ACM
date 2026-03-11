#include<iostream>
#include<cstdio>
using namespace std;
int a[10001];
int main()
{
	int n,s=0,sum=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(a[i]-a[i-1]==1)
		s++;
		else
		{
			sum=max(s,sum);
			s=1;
		}
	}
	cout<<sum<<endl;
	return 0;
}
