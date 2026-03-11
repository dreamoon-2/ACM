#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
using namespace std;
int n,m;
long long sum;
long long a[100005];
void ef(long long l,long long r)
{
	//cout<<l<<' '<<r<<endl;
	if(r<=l) return ;
	long long mid=(l+r)/2,t=0;
	long long s=0;
	for(int i=1;i<=n;i++){
		s+=a[i];
		if(s>mid){
			t++;
			if(t==m){
				ef(mid+1,r);
				break;
			}
			s=a[i];
		}
	}
	if(t<m){
		sum=sum<mid?sum:mid;
		ef(l,mid-1);
	}
	
}
int main()
{
	long long s=0,l=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s+=a[i];
		l=l>a[i]?l:a[i];
	}
	sum=s;
	ef(l,s);
	cout<<sum<<endl;
	return 0;
}
