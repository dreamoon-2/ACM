#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#include<algorithm>
using namespace std;
int t[10];
int main()
{
	int a,b,c,x,z,y,i,j,s=0;
	cin>>a>>b>>c;
	for(i=1;i<=1000/c;i++)
	{
		x=a*i;
		y=b*i;
		z=c*i;
		t[x%10]++;
		t[x/10%10]++;
		t[x/100]++;
		t[y%10]++;
		t[y/10%10]++;
		t[y/100]++;
		t[z%10]++;
		t[z/10%10]++;
		t[z/100]++;
		for(j=1;j<=9;j++)
		{
			if(t[j]==0)
			break;
		}
		if(j==10)
		{
			cout<<x<<' '<<y<<' '<<z<<endl;
			s++;
		}
		for(j=1;j<=9;j++)
		t[j]=0;
	}
	if(s==0)
	cout<<"No!!!";
}
