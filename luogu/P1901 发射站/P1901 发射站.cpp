#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<stack>
#include<cstring>
#include<cstdlib>
#include<string>
using namespace std;
int a[1000001],b[1000001],s[1000001];
stack<int>c;
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		while(!c.empty())
		{
			if(a[c.top()]>a[i])
			break;
			s[i]+=b[c.top()];
			c.pop();
		}
		if(!c.empty())
		s[c.top()]+=b[i];
		c.push(i);
	}
	sort(s+1,s+n+1,greater<int>());
	cout<<s[1];
	return 0;
}
