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
int a[1001];
int main()
{
	int n,m,x,t=1,u,h=0,s=0;
	cin>>m>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>x;
		u=0;
		for(int j=t;j<=h;j++)
		{
			if(a[j]==x)
			{
				u=1;
				break;
			}
		}
		if(u==0)
		{
			h++;
			a[h]=x;
			if(h-t==m)
			t++;
			s++;
		}
	}
	cout<<s;
	return 0;
}
