#include<iostream>
#include<algorithm>
#include<cstdio>
#include<string>
#include<cstring>
#include<cmath>
#include<cstdlib>
#include<queue>
using namespace std;
queue<int> a;
queue<int> c;
queue<int> d;
int b[100001];
int n,sum;
int main()
{
	int s,m,x;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>s>>m;
		while(d.size()&&s-d.front()>=86400)
		{
			for(int j=1;j<=c.front();j++)
			{
				b[a.front()]--;
				if(b[a.front()]==0)
				sum--;
				a.pop();
			}
			c.pop();
			d.pop();
		}
		c.push(m);
		d.push(s);
		for(int j=1;j<=m;j++)
		{
			cin>>x;
			a.push(x);
			b[x]++;
			if(b[x]==1)
			sum++;
		}
		cout<<sum<<endl;
	}
	return 0;
} 
