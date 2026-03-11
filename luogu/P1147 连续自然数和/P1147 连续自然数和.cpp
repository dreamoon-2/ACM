#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cstdlib>
#include<algorithm>
#include<cmath>
using namespace std;
int main()
{
	int n,i,j,s;
	cin>>n;
	for(i=1;i<=n/2;i++)
	{
		s=0;
		for(j=i;;j++)
		{
			s+=j;
			if(s>=n)
			break;
		}
		if(s==n)
		cout<<i<<' '<<j<<endl;
	}
	return 0;
}
