#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<string>
#include<cstdlib>
using namespace std;
int n,m;
bool a[100000005];
int b[20000005];
int main()
{
	int t;
	cin>>n>>m;
	/*a[0]=a[1]=1;
	for(int i=2;i<=int(sqrt(n));i++)
	{
		if(a[i]==0)
		{
			for(int j=i+i;j<=n;j+=i)
			a[j]=1;
		}
	}
	for(int i=2;i<=n;i++)
	if(a[i]==0)
	b[++b[0]]=i;°£ÊÏÉ¸*/
	a[0]=a[1]=1;
	for(int i=2;i<=n;i++)
	{
		if(a[i]==0)
		b[++b[0]]=i;
		for(int j=1;j<=b[0]&&i*b[j]<=n;j++)
		{
			a[i*b[j]]=1;
			if(i%b[j]==0)
			break;
		}
	}//Å·À­É¸ 
	for(int i=1;i<=m;i++)
	{
		scanf("%d",&t);
		printf("%d\n",b[t]);
	}
	return 0;
}
