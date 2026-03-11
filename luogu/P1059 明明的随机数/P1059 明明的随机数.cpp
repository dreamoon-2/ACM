#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<cstring>
#include<set>
using namespace std;
set<int>a;
set<int>::iterator it;
int main()
{
	int n,x;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>x;
		a.insert(x);
	}
	cout<<a.size()<<endl;
	for(it=a.begin();it!=a.end();it++)
	cout<<*it<<' ';
	return 0;
}
