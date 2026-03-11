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
int a[201],b[201];
int main()
{
	int n,n1,n2,j=1,l=1,s1=0,s2=0;
	cin>>n>>n1>>n2;
	for(int i=1;i<=n1;i++)
	cin>>a[i];
	for(int i=1;i<=n2;i++)
	cin>>b[i];
	for(int i=1;i<=n;i++)
	{
		if(j==n1+1)
		j=1;
		if(l==n2+1)
		l=1;
		if(a[j]==0)
		{
			if(b[l]==1)
			s2++;
			else if(b[l]==2)
			s1++;
			else if(b[l]==3)
			s1++;
			else if(b[l]==4)
			s2++;
		}
		else if(a[j]==1)
		{
			if(b[l]==0)
			s1++;
			else if(b[l]==2)
			s2++;
			else if(b[l]==3)
			s1++;
			else if(b[l]==4)
			s2++;
		}
		else if(a[j]==2)
		{
			if(b[l]==0)
			s2++;
			else if(b[l]==1)
			s1++;
			else if(b[l]==3)
			s2++;
			else if(b[l]==4)
			s1++;
		}
		else if(a[j]==3)
		{
			if(b[l]==0)
			s2++;
			else if(b[l]==1)
			s2++;
			else if(b[l]==2)
			s1++;
			else if(b[l]==4)
			s1++;
		}
		else if(a[j]==4)
		{
			if(b[l]==0)
			s1++;
			else if(b[l]==1)
			s1++;
			else if(b[l]==2)
			s2++;
			else if(b[l]==3)
			s2++;
		}
		j++;
		l++;
	}
	cout<<s1<<' '<<s2<<endl;
	return 0;
}
