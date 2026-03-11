#include<iostream>
#include<cstdio>
using namespace std;
int a[100001],n;
void qsort(int a[],int l,int r)
{
	if(l>=r)
	return ;
	int i=l,j=r,x=a[(l+r)/2],t;
	while(i<=j)
	{
		while(a[i]<x)
		i++;
		while(a[j]>x)
		j--;
		if(i<=j)
		{
			t=a[i];
			a[i]=a[j];
			a[j]=t;
			i++;
			j--;
		}
	}
	qsort(a,l,j);
	qsort(a,i,r);
}
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	scanf("%d",&a[i]);
	qsort(a,1,n);
	for(int i=1;i<=n;i++)
	printf("%d ",a[i]); 
}
