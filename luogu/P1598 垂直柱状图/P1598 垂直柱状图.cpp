#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<cstdlib>
#include<map>
using namespace std;
map<char,int> a;
int main()
{
	int n;
	string s;
	for(int i=1;i<=4;i++)
	{
		getline(cin,s);
		for(int j=0;j<s.size();j++)
		a[s[j]]++;
	}
	n=0;
	for(char i='A';i<='Z';i++)
	{
		if(a[i]>n)
		n=a[i];
	}
	for(int i=n;i>0;i--)
	{
		for(char j='A';j<='Z';j++)
		{
			if(a[j]>=i)
			cout<<'*'<<' ';
			else
			cout<<"  ";
		}
		cout<<endl;
	}
	for(char j='A';j<='Z';j++)
	cout<<j<<' ';
	cout<<endl;
	//for(char j='A';j<='Z';j++)
	//cout<<a[j]<<' ';
	return 0;
}
