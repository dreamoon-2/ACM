#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
#include<set>
#include<map>
#include<queue>
#include<vector>
#include<stack>
using namespace std;
int main()
{
	char c;
	string s;
	int a=0,b=0,r=0;
	int t=0,k=0;
	cin>>s;
	for(int i=0;i<s.size();i++)
	{
		if(s[i]>='0'&&s[i]<='9')
		r=r*10+(s[i]-'0');
		else if(s[i]=='+'||s[i]=='-')
		{
			if(k==0)
			{
				if(t==0)
				b+=r;
				else if(t==1)
				b-=r;
			}
			else if(k==1)
			{
				if(t==0)
				b-=r;
				else if(t==1)
				b+=r;
			}
			r=0;
			if(s[i]=='+')
			t=0;
			else if(s[i]=='-')
			t=1;
		}
		else if(s[i]>='a'&&s[i]<='z')
		{
			c=s[i];
			if(i==0||s[i-1]=='+'||s[i-1]=='-'||s[i-1]=='=')
			r=1;
			if(k==0)
			{
				if(t==0)
				a+=r;
				else if(t==1)
				a-=r;
			}
			else if(k==1)
			{
				if(t==0)
				a-=r;
				else if(t==1)
				a+=r;
			}
			r=0;
		}
		else if(s[i]=='=')
		{
			if(t==0)
			b+=r;
			else if(t==1)
			b-=r;
			t=0;
			r=0;
			k=1;
		}
		//cout<<i+1<<' '<<r<<' '<<b<<' '<<a<<' '<<t<<' '<<k<<endl;
	}
	if(k==0)
	{
		if(t==0)
		b+=r;
		else if(t==1)
		b-=r;
	}
	else if(k==1)
	{
		if(t==0)
		b-=r;
		else if(t==1)
		b+=r;
	}
	b=0-b;
	printf("%c=%.3f",c,(float)b/a);
	return 0;
}
