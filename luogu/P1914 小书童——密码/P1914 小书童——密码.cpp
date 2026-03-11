#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cmath>
#include<cstdlib>
using namespace std;
int main()
{
	int n;
	string s;
	cin>>n;
	cin>>s;
	for(int i=0;i<s.size();i++)
	{
		for(int j=1;j<=n;j++)
		{
			s[i]++;
			if(s[i]>'z')
			s[i]='a';
		}
		cout<<s[i];
	}
	return 0;
}
