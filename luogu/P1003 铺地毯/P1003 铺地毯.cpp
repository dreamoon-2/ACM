#include<iostream>
#include<cstdio>
using namespace std;
int main()
{
	int i,s=0,n,A[10001][5]={0},a,b,c,d;
	cin>>n;
	for(i=1;i<=n;i++)
	{
		scanf("%d %d %d %d",&a,&b,&c,&d);
		A[i][1]=a;
		A[i][2]=b;
		A[i][3]=c+a;
		A[i][4]=d+b;
	}
	cin>>a>>b;
	for(i=1;i<=n;i++)
	{
		if(a>=A[i][1]&&a<=A[i][3]&&b>=A[i][2]&&b<=A[i][4])
		s=i;
	}
	if(s==0)
	s-=1;
	cout<<s;
	return 0;
}
