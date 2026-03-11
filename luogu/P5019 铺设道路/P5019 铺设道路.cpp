/*#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
int a[100001]={0};
int main()
{
	int n,i,j,l=0;
	long long s=0;
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		if(a[i]>l)
		l=a[i];
	}
	for(i=1;i<=l;i++)
	{
		for(j=1;j<=n;j++)
		{
			if(a[j]>=i&&a[j+1]<i)
			s++;
		}
	}
	printf("%lld",s);
	return 0;
}³¬Ê±µÄÀ±¼¦³ÌÐò¡£¡£¡£¡£*/
#include<iostream>
#include<cstdio>
using namespace std;
int n,a[100001];
long long s=0;
int main()
{
    cin>>n;
    for(int i=1;i<=n;i++)
	cin>>a[i];
	s=a[1];
    for(int i=2;i<=n;i++)
	if(a[i]>a[i-1]) 
	s+=a[i]-a[i-1];
    cout<<s;
    return 0;
}
