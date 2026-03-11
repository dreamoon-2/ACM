#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<algorithm>
#include<cmath>
#include<string>
#include<cstring>
#include<set>
#include<map>
#include<vector>
#include<stack>
#include<queue>
using namespace std;
int main()
{
	float n,m;
	float t=7.0;
	int r=0;
	cin>>n>>m;
	if(0>n-m)
	r=1;
	for(float i=7.0;i<=n+m;i+=t)
	{
		if(i>=n-m)
		{
			if(r==1)
			{
				r=2;
				break;
			}
			else
			r=1;
		}
		t*=0.98;
	}
	if(r==2)
	cout<<'y';
	else
	cout<<'n';
	return 0;
}
