#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n,a[21];
void sz()
{
	int i;
	for(i=1;a[i-1]<=20000;i++)
	{
		a[i]=a[i-1]*2;
		//cout<<i<<' '<<a[i]<<endl;
	}
}
void hs(int n,int y)
{
	int i,s,S;
	if(y)
	printf("+");
	for(i=0;;i++)
	{
		if(a[i]>n)
		{
			s=i-1;
			S=n-a[i-1];
			break;
		}
		else if(a[i]==n)
		{
			s=i;
			S=0;
			break;
		}
	}
	if(s==1)
	printf("2");
	else if(s==0)
	printf("2(0)");
	else if(s==2)
	printf("2(2)");
	else
	{
		printf("2(");
		hs(s,0);
		printf(")");
	}
	if(S!=0)
	hs(S,1);
}
int main()
{
	cin>>n;
	a[0]=1;
	sz();
	hs(n,0);
	return 0;
}
