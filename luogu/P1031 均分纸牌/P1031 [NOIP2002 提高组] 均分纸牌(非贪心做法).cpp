#include<iostream>
#include<algorithm>
#include<cstdio>
#include<cstdlib>
using namespace std;
int a[105];
int main()
{
	int n,sum=0,s=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum+=a[i];
	}
	sum/=n;
	for(int i=1;i<=n;i++){
		if(a[i]-sum){
			a[i+1]+=a[i]-sum;
			s++;
		}
	}
	cout<<s<<endl;
	return 0;
}
