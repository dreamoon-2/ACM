#include<iostream>
#include<cstdio>
using namespace std;
int n;
string c3()
{
	string s="",x;
	int t;
	char c;
	while(cin>>c)
	{
		if(c=='[')
		{
			cin>>t;
			x=c3();
			while(t--)
			s+=x;
		}
		else if(c==']')
		return s;
		else
		s+=c;
	}
	return s;
}
int main()
{
	cout<<c3();
	return 0;
}

