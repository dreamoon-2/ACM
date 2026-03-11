#include<iostream>
using namespace std;
long long a[101];
int main()
{
	long long n;
	a[1]=0;
	a[2]=1;
	cin>>n;
	for(int i=3;i<=n;i++){
		a[i]=(i-1)*(a[i-1]+a[i-2]);
	}
	cout<<a[n]<<endl;
	return 0;
}
