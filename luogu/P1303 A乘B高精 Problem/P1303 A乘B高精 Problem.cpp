#include<iostream>
#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
using namespace std; 
int XXX;
int a[50001],b[50001],c[500001];
string s1,s2;
int main()
{
	int len;
	cin>>s1>>s2;
	int l1,l2;
	l1=s1.size();l2=s2.size();
	for(int i=1;i<=l1;i++)
	a[i]=s1[l1-i]-'0';
	for(int i=1;i<=l2;i++)
	b[i]=s2[l2-i]-'0';
	for(int i=1;i<=l1;i++)
	for(int j=1;j<=l2;j++)
	c[i+j-1]+=a[i]*b[j];
	len=l1+l2;
	for(int i=1;i<len;i++)
	{
		c[i+1]+=c[i]/10;
		c[i]%=10;
	}
	while(!c[len]&&len>1)
	len--;
	for(int i=len;i>0;i--)
	cout<<c[i];
	cout<<endl;
	int YYY;
	cout<<(double)(&YYY-&XXX)*4/1024/1024<<endl;
	return 0;
}
