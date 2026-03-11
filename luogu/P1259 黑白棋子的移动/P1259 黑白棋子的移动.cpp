#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cstring>
#include<string>
#include<cmath>
#include<stack> 
using namespace std;
char a[205];
int main()
{
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	a[i]='o';
	for(int i=n+1;i<=n*2;i++)
	a[i]='*';
	a[n*2+1]=a[n*2+2]='-';
	for(int i=1;i<=n*2+2;i++)
	cout<<a[i];
	cout<<endl;
	for(int i=n;i>4;i--)
	{
		a[i*2+1]=a[i];
		a[i*2+2]=a[i+1];
		a[i]=a[i+1]='-';
		for(int j=1;j<=n*2+2;j++)
		cout<<a[j];
		cout<<endl;
		a[i]=a[i+1]='*';
		a[i*2]=a[i*2-1]='-';
		for(int j=1;j<=n*2+2;j++)
		cout<<a[j];
		cout<<endl;
	}
	cout<<"ooo--***o*";
	for(int i=11;i<=n*2+2;i++)
	cout<<a[i];
	cout<<endl;
	cout<<"ooo*o**--*";
	for(int i=11;i<=n*2+2;i++)
	cout<<a[i];
	cout<<endl;
	cout<<"o--*o**oo*";
	for(int i=11;i<=n*2+2;i++)
	cout<<a[i];
	cout<<endl;
	cout<<"o*o*o*--o*";
	for(int i=11;i<=n*2+2;i++)
	cout<<a[i];
	cout<<endl;
	cout<<"--o*o*o*o*";
	for(int i=11;i<=n*2+2;i++)
	cout<<a[i];
	cout<<endl;
	return 0;
}
