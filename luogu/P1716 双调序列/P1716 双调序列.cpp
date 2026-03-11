#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
using namespace std;
int a[1001];
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	cin>>a[i];
	sort(a+1,a+n+1,greater<int>());
	for(int j=1;j<=n;j++)
	{
		if(j%2==1)
		cout<<a[j/2+1]<<endl;
		else
		cout<<a[n-j/2+1]<<endl;
	}
	return 0;
}
