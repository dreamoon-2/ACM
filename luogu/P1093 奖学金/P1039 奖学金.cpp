#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<cstdlib>
#include<set>
#include<ctime>
#include<map>
#include<vector>
#include<queue>
#include<stack>
#include<cmath>
using namespace std;
struct student{
	int a,b,c;
	int t;
	int sum;
}s[301];
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].a>>s[i].b>>s[i].c;
		s[i].t=i;
		s[i].sum=s[i].a+s[i].b+s[i].c;
	}
	for(int i=1;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(s[j].sum>s[i].sum)
			swap(s[j],s[i]);
			else if(s[j].sum==s[i].sum)
			{
				if(s[j].a>s[i].a)
				swap(s[j],s[i]);
			}
		}
	}
	for(int i=1;i<=5;i++)
	cout<<s[i].t<<' '<<s[i].sum<<endl;
	return 0;
}
