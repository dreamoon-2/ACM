#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
/*void smx(string s)
{
	if(s.size()==1)
	{
		if(s[0]=='0')
		cout<<'A';
		else
		cout<<'B';
		return ;
	}
	int i;
	char x;
	string c;
	x=s[0];
	for(i=1;i<s.size();i++)
	{
		if(s[i]!=x)
		break;
	}
	if(i!=s.size())
	{
		cout<<'C';
		c=s.substr(0,s.size()/2);
		smx(c);
		c=s.substr(s.size()/2);
		smx(c);
		
	}
	else if(x=='0')
	cout<<'A';
	else if(x=='1')
	cout<<'B';
	return ;
}*/
void smx(string s)
{
	if(s.find('1')==-1)
	{
		cout<<'A';
		return ;
	}
	else if(s.find('0')==-1)
	{
		cout<<'B';
		return ;
	}
	cout<<'C';
	smx(s.substr(0,s.size()/2));
	smx(s.substr(s.size()/2));
	return ;
}
int main()
{
	string a;
	getline(cin,a);
	smx(a);
	cout<<endl;
	return 0;
}
