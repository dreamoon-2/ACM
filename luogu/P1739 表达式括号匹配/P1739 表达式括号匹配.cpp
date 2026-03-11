#include<iostream>
#include<cstdio>
#include<stack>
using namespace std;
int main()
{
	stack<char>a;
	int i=0;
	char x;
	while(1)
	{
		cin>>x;
		if(!a.size()&&x==')')
		{
			i+=1;
			break;
		}
		if(x=='(')
		a.push(x);
		else if(x==')')
		a.pop();
		else if(x=='@')
		break;
	}
	if(!a.size()&&i==0)
	cout<<"YES";
	else
	cout<<"NO";
	return 0;
}
