#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstring>
#include<cstdlib>
#include<map>
#include<set>
#include<queue>
#include<vector>
#include<stack>
#include<ctime>
using namespace std;
int a[101];
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n+1;i++)
	cin>>a[i];
	for(int i=1;i<=n+1;i++)
	{
		if(a[i]==0)
		continue;
		if(a[i]<0)
		cout<<'-';
		if(a[i]>0&&i>1)
		cout<<'+';
		if(abs(a[i])>1||i==n+1)
		cout<<abs(a[i]);
		if(i!=n+1)
		cout<<'x';
		if(n-i+1>1)
		cout<<'^'<<n-i+1;
	}
	return 0;
}
