#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<stack>
#include<cstring>
using namespace std;
int main()
{
	stack<int >a;
	int x,i;
	char s[101];
	cin>>s;
	for(i=0;i<strlen(s);i++)
	{
		if(s[i]<='9'&&s[i]>='0')
		{
			x=s[i]-'0';
			i++;
			while(s[i]<='9'&&s[i]>='0')
			{
				x=x*10+s[i]-'0';
				i++;
			}
			a.push(x);
		}
		else
		{
			if(s[i]=='+')
			{
				x=a.top();
				a.pop();
				x+=a.top();
				a.pop();
				a.push(x);
			}
			else if(s[i]=='-')
			{
				x=a.top();
				a.pop();
				x=a.top()-x;
				a.pop();
				a.push(x);
			}
			else if(s[i]=='*')
			{
				x=a.top();
				a.pop();
				x*=a.top();
				a.pop();
				a.push(x);
			}
			else if(s[i]=='/')
			{
				x=a.top();
				a.pop();
				x=a.top()/x;
				a.pop();
				a.push(x);
			}
		}
	}
	cout<<a.top();
	return 0;
}
