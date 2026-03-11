#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int b[101];
string a,s;
int smx(char c)
{
	if(c>='a'&&c<='z')
	return (int)c-'a';
	else if(c>='A'&&c<='Z')
	return (int)c-'A';
}
char zgl(char c,int x)
{
	int y;
	if(c>='a'&&c<='z')
	{
		y=int(c)-x;
		if(y<97)
		y+=26;
		return char(y);
	}
	else if(c>='A'&&c<='Z')
	{
		y=int(c)-x;
		if(y<65)
		y+=26;
		return char(y);
	}
}
int main()
{
	//freopen("vigenere.in","r",stdin);
	//freopen("vigenere.out","w",stdout);
	int t=0,n;
	getline(cin,s);
	getline(cin,a);
	for(int i=0;i<s.size();i++)
	b[++t]=smx(s[i]);
	n=t;
	t=1;
	for(int i=0;i<a.size();i++,t++)
	{
		cout<<zgl(a[i],b[t]);
		if(t==n)
		t=0;
	}
	//fclose(stdin);
	//fclose(stdout);
	return 0;
}
