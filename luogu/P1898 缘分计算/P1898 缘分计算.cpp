#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cstdlib>
#include<cmath>
using namespace std;
int a[100001],b[10];
int main()
{
	int x=0,t,y,r=0;
	string s;
	cin>>s;
	cin>>t;
	for(int i=0;i<s.length();i++)
	{
		x=s[i]-'A'+t;
		y=0;
		while(x>0)
		{
			b[++y]=x%10;
			x/=10;
		}
		for(int j=y;j>0;j--)
		a[++r]=b[j];
	}
	/*for(int i=1;i<=r;i++)
	cout<<a[i];*/
	while(r>2)
	{
		for(int j=1;j<r;j++)
		{
			a[j]=(a[j]+a[j+1])%10;
			//cout<<a[j];
		}
		//cout<<endl; 
		r--;
		if(r==3&&a[1]==1&&a[2]==0&&a[3]==0)
		{
			cout<<100<<endl;
			return 0;
		}
	}
	if(r==1)
	cout<<a[1];
	else
	cout<<a[1]*10+a[2]<<endl;
	return 0;
}
