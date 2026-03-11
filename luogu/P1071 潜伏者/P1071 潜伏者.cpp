#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<string>
using namespace std;
string a,b,c;
char s[27],w[27];
int main()
{
	int i;
	cin>>a>>b>>c;
	for(i=1;i<=26;i++)
	s[i]='0';
	for(i=1;i<=26;i++)
	w[i]='0';
	for(i=0;i<a.size();i++)
	{
		if(s[a[i]-'A'+1]!='0'&&b[i]!=s[a[i]-'A'+1])
		{
			//cout<<i<<' '<<'1'<<endl; 
			break;
		}
		else if(w[b[i]-'A'+1]!='0'&&a[i]!=w[b[i]-'A'+1])
		{
			//cout<<i<<' '<<'2'<<endl;
			break;
		}
		s[a[i]-'A'+1]=b[i];
		w[b[i]-'A'+1]=a[i];
	}
	if(i<a.size())
	{
		cout<<"Failed"<<endl;
		return 0;
	}
	for(i=1;i<=26;i++)
	{
		//cout<<i<<' '<<w[i];
		if(w[i]=='0')
	break;
}
	if(i<=26)
	{
		cout<<"Failed"<<endl;
		return 0;
	}
	for(i=0;i<c.size();i++)
	{
		c[i]=s[c[i]-'A'+1];
		if(c[i]=='0')
		break;
	}
	if(i<c.size())
	{
		cout<<"Failed"<<endl;
		return 0;
	}
	else
	for(i=0;i<c.size();i++)
	cout<<c[i];
	cout<<endl;
	return 0;
}
