#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
using namespace std; 
int c[5001];
string s1,s2;
int main()
{
	int l1,l2;
	cin>>s1>>s2;
	l1=s1.size();l2=s2.size();
	int len=max(l1,l2);
	if(l1>l2) 
	{
		for(int i=1;i<=l1;i++)
		c[i]=s1[l1-i]-'0';
		for(int i=1;i<=l2;i++)
		c[i]+=s2[l2-i]-'0';
	}
	else
	{
		for(int i=1;i<=l2;i++)
		c[i]=s2[l2-i]-'0';
		for(int i=1;i<=l1;i++)
		c[i]+=s1[l1-i]-'0';
	}
	for(int i=1;i<=len;i++)
	{
		c[i+1]+=c[i]/10;
		c[i]%=10;
	}
	if(c[len+1]>0)
	len++;
	for(int i=len;i>0;i--)
	cout<<c[i];
	cout<<endl;
	return 0;
}
