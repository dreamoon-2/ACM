#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
using namespace std;
long long n,m,a[100050],s;
int main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		if(a[i]+a[i+1]>m) {
			s+=a[i]+a[i+1]-m;
			a[i+1]=m-a[i];
			if(a[i+1]<0) a[i+1]=0;
		}
	}
	cout<<s<<endl;
	return 0;
}
