#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
using namespace std;
string s;
int main()
{
	int t=0;
	cin>>s;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]=='.'||s[i]=='/')
		{
			for(int j=i-1;j>=0;j--)
			{
				if(s[j]=='0'&&!t&&j>0)
				continue;
				else
				{
					cout<<s[j];
					t=1;
				}
			}
			if(s[i]=='.')
			{
				t=s.size()-1;
				cout<<s[i];
				for(int j=i+1;j<s.size();j++)
				{
					if(s[j]!='0')
					{
						t=j;
						break;
					}
				}
				for(int j=s.size()-1;j>=t;j--)
				cout<<s[j];
			}
			else if(s[i]=='/')
			{
				cout<<s[i];
				t=0;
				for(int j=s.size()-1;j>i;j--)
				{
					if(s[j]=='0'&&!t)
					continue;
					else
					{
						cout<<s[j];
						t=1;
					}
				}
			}
			return 0;
		}
		else if(s[i]=='%')
		{
			t=0;
			for(int j=s.size()-2;j>=0;j--)
			{
				if(s[j]=='0'&&!t&&j>0)
				continue;
				else
				{
					cout<<s[j];
					t=1;
				}
			}
			cout<<'%';
			return 0;
		}
	}
	t=0;
	for(int i=s.size()-1;i>=0;i--)
	{
		if(s[i]=='0'&&!t&&i>0)
		continue;
		else
		{
			cout<<s[i];
			t=1;
		}
	}
	return 0;
}
