#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<cmath>
#include<cstdlib>
using namespace std;
int n,m;
int a[100001];
long long sum;
void ef(long long l,long long r)
{
	if(l>=r)
	return ;
	long long mid=(l+r)/2
	int s=0;
	for(int i=1;i<=n;i++)
	{
		s+=int(a[i]/mid);
		if(s>=m)
		{
			if(s>m)
			ef(mid+1,r);
			else if(s==m)
			{
				if(mid>sum)
				sum=mid;
			}
			return ;
		}
	}
	ef(l,mid-1);
} 
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[0]+=a[i];
	}
	ef(1,(int)a[0]/m);
	cout<<sum<<endl;
	return 0;
}
