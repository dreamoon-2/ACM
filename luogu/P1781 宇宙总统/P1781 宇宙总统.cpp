#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<set>
#include<map>
#include<vector>
#include<stack>
#include<cmath>
#include<cstdlib>
#include<ctime>
#include<queue>
using namespace std;
struct people{
	int t;
	string s;
}a[21];
int main()
{
	int x,n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].s;
		a[i].t=i;
	}
	for(int i=2;i<=n;i++)
	{
		if(a[i].s.size()>a[1].s.size())
		swap(a[i],a[1]);
		else if(a[i].s.size()==a[1].s.size())
		{
			for(int j=0;j<a[i].s.size();j++)
			{
				if(a[i].s[j]>a[1].s[j])
				{
					swap(a[i],a[1]);
					break;
				}
				else if(a[i].s[j]<a[1].s[j])
				break;
			}
		}
	}
	cout<<a[1].t<<endl;
	cout<<a[1].s<<endl;
	return 0;
}
