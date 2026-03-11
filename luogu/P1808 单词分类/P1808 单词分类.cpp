#include<iostream>
#include<cstdio>
#include<map>
#include<algorithm>
#include<cmath>
#include<string>
#include<cstring>
#include<queue>
#include<stack>
#include<cstdlib>
using namespace std;
int n;
string s;
map<string,int> a;
string smx(string c)
{
	for(int i=0;i<c.size()-1;i++)
	{
		for(int j=i+1;j<c.size();j++)
		{
			if(c[j]<c[i])
			swap(c[j],c[i]);
		}
	}
	return c;
}
int main()
{
	int t=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>s;
		s=smx(s);
		if(a.find(s)==a.end())
		{
			a[s]=1;
			t++;
		}
	}
	cout<<t;
	return 0;
}

