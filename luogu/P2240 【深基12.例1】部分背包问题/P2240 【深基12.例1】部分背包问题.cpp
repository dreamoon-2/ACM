#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int w[101],v[101];
float f[101],sum;
int main()
{
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>w[i]>>v[i];
		f[i]=(float)v[i]/w[i];
	}
	for(int i=1;i<n;i++)
	for(int j=i+1;j<=n;j++)
	if(f[j]>f[i])
	{swap(f[i],f[j]);swap(w[i],w[j]);}
	for(int i=1;i<=n;i++)
	{
		if(m>=w[i])
		{
			m-=w[i];
			sum+=float(w[i]*f[i]);
		}
		else
		{
			sum+=float(m*f[i]);
			break;
		}
		//printf("%.2f\n",sum);
	}
	printf("%.2f",sum);
	return 0;
}
