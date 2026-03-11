#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
#include<stack>
#include<queue>
using namespace std;
queue<int> a;
stack<int> b;
int main()
{
	int n,x,t,m;
	cin>>n;
	while(n--)
	{
		t=0;
		cin>>m;
		for(int i=1;i<=m;i++)
		{
			cin>>x;
			a.push(x);
		}
		b.push(a.front());
		a.pop();
		for(int i=1;i<=m;i++)
		{
			cin>>x;
			if(!t)
			{
				if(b.size()&&b.top()==x)
				b.pop();
				else if(a.size())
				{
					b.push(a.front());
					a.pop();
					while(1)
					{
						if(b.top()==x)
						{
							b.pop();
							break;
						}
						else if(a.size())
						{
							b.push(a.front());
							a.pop();
						}
						else
						{
							while(b.size())
							b.pop();
							t=1;
							break;
						}
					}
				}
				else
				{
					while(b.size())
					b.pop();
					t=1;
				}
			}
		}
		if(!t)
		cout<<"Yes"<<endl;
		else
		cout<<"No"<<endl;
	}
	return 0;
}
