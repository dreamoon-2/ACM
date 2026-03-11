#include<iostream>
#include<cstdio>
using namespace std;
const int maxn=21;
int a[maxn],b[maxn][maxn],c[maxn][2];
int main()
{
	int n,i,j,s=0,s1,sum=0,sum1=0;
	cin>>n;
	for(i=1;i<=n;i++)
	cin>>a[i];
	for(i=1;i<n;i++)
	{
		for(j=i+1;j<=n;j++)
		cin>>b[i][j];
		b[0][i]=1;
	}
	for(i=0;i<n;i++)
	{
		s=s1=0;
		for(j=i+1;j<=n;j++)
		{
			if(b[i][j]&&a[j]+c[i][0]>c[j][0])
			{
				c[j][0]=a[j]+c[i][0];
				c[j][1]=i;
				if(c[j][0]>s)
				{
					s=c[j][0];
					s1=j;
				}
			}
		}
		if(s>sum)
		{
			sum=s;
			sum1=s1;
		}
	}
	/*for(i=1;i<=n;i++)
	cout<<c[i][0]<<' ';
	cout<<endl;*/
	for(i=sum1,j=1;i>0;j++)
	{
		a[j]=i;
		i=c[i][1];
	}
	for(i=j-1;i>0;i--)
	cout<<a[i]<<' ';
	cout<<endl;
	cout<<sum;
	return 0;
}
