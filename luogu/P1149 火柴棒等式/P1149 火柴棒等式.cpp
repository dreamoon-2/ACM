#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<cstdlib>
#include<cstring>
#include<string>
#include<map>
#include<stack>
#include<set>
#include<queue>
#include<ctime>
#include<vector>
using namespace std;
int a[10001];
int main()
{
	int n,t,s=0;
	cin>>n;
	a[0]=6;
	a[1]=2;
	a[2]=5;
	a[3]=5;
	a[4]=4;
	a[5]=5;
	a[6]=6;
	a[7]=3;
	a[8]=7;
	a[9]=6;
	for(int i=10;i<=2000;i++)
	{
		t=i;
		while(t>0)
		{
			a[i]+=a[t%10];
			t/=10;
		}
	}
	//for(int i=0;i<=100;i++)
	//cout<<i<<' '<<a[i]<<endl;
	for(int i=0;i<=1000;i++)
	{
		for(int j=0;j<=1000;j++)
		{
			if(a[i]+a[j]+a[i+j]+4==n)
			s++;
		}
	}
	cout<<s;
} 
