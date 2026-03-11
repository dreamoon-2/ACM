#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
int a[505];
long long sum;
int main()
{
	int n,l,r;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	l=0;
	r=n;
	for(int i=1;i<=n;i++){
		if(l==r) break;
		sum+=(a[r]-a[l])*(a[r]-a[l]);
		if(i%2){
			l++;
		}
		else{
			r--;
		}
	}
	cout<<sum<<endl;
	return 0; 
}
