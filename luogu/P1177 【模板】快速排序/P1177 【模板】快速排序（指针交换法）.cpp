#include<iostream>
#include<cstdio>
using namespace std;
int n;
int a[100001];
void qsort(int l,int r)
{
	if(r<=l)
	return ;
	int x,i,j,t;
	t=a[(l+r)/2];
	a[(l+r)/2]=a[l];
	a[l]=t;
	x=a[l];
	i=l;
	j=r;
	while(i<j)
	{
		while(i<j&&a[j]>=x)
		j--;
		while(i<j&&a[i]<=x)
		i++;
		if(i<j)
		swap(a[i],a[j]);
	}
	a[l]=a[i];  
	a[i]=x;
	/*for(int c=1;c<=n;c++)
	cout<<a[c]<<' ';
	cout<<endl;*/
	qsort(l,i-1);
	qsort(i+1,r);
} 
int main()
{
	cin>>n;
	for(int i=1;i<=n;i++)
	scanf("%d",&a[i]);
	qsort(1,n);
	for(int i=1;i<=n;i++)
	printf("%d ",a[i]);
	return 0; 
}
