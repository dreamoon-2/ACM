#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int a[1001];
int main()
{
	int n,x,y,s=0;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		if(i==1)
		x=y=a[i];
		else{
			if(x<a[i])
			x=a[i];
			if(y>a[i])
			y=a[i]; 
		}
		s+=a[i];
	}
	printf("%.2f\n",float(s-x-y)/(n-2));
	return 0;
}
