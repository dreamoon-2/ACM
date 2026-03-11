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
	int t=1,sum=0;
	string s;
	cin>>s;
	for(int i=0;i<s.size()-1;i++)
	{
		if(s[i]>='0'&&s[i]<='9')
		{
			sum+=(s[i]-'0')*t;
			t++;
		}
	}
	sum%=11;
	if((s[s.size()-1]=='X'&&sum==10)||s[s.size()-1]-'0'==sum)
	cout<<"Right";
	else 
	{
		for(int i=0;i<s.size()-1;i++)
		cout<<s[i];
		if(sum==10)
		cout<<'X';
		else
		cout<<sum;
	}
	return 0;
}
