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
#include<vector>
#include<set>
using namespace std;
vector<char> a;
int main()
{
	int n,m,x;
	char c;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>c;
		a.push_back(c);
	}
	for(int i=1;i<=m;i++)
	{
		cin>>c;
		if(c=='*')
		a.push_back('0');
		else if(c=='/')
		a.pop_back();
		else if(c=='+')
		{
			for(int j=a.size()-1;j>=0;j--)
			{
				if(a[j]=='0')
				{
					a[j]='1';
					break;
				}
				else
				a[j]='0';
			}
		}
		else if(c=='-')
		{
			for(int j=a.size()-1;j>=0;j--)
			{
				if(a[j]=='1')
				{
					a[j]='0';
					break;
				}
				else
				a[j]='1';
			}
		}
		/*for(int i=0;i<=a.size()-1;i++)
		cout<<a[i];
		cout<<endl;*/
	}
	for(int i=0;i<=a.size()-1;i++)
	cout<<a[i];
	return 0;
}
