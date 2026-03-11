#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<string>
#include<cstring>
#include<stack>
#include<cmath>
using namespace std;
int main()
{
	string a,b;
	int s1=1,s2=1;
	cin>>a>>b;
	for(int i=0;i<a.size();i++)
	{
		s1*=a[i]-'A'+1;
		s1%=47;
	}
	for(int i=0;i<b.size();i++)
	{
		s2*=b[i]-'A'+1;
		s2%=47;
	}
	if(s1==s2)
	cout<<"GO";
	else
	cout<<"STAY";
	return 0;
}
