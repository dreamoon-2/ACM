#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
#include<queue>
#include<set>
#include<stack>
#include<vector>
#include<cstdlib>
#include<map>
using namespace std;
int smx(int x)
{
	int i;
	if(x==2||x==3)
	return 1;
	else if(x<=1)
	return 0;
	for(i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)
		break;
	}
	if(i<=sqrt(x))
	return 0;
	else
	return 1;
}
int main()
{
	int n,t=0;
	cin>>n;
	for(int i=2;i<=n/2;i++)
	{
		if(!smx(i))
		continue;
		for(int j=i;j<=n;j++)
		{
			if(smx(j))
			{
				if(smx(n-i-j))
				{
					t=1;
					cout<<i<<' '<<j<<' '<<n-i-j;
					break;
				}
			}
		}
		if(t)
		break;
	}
	return 0;
}
