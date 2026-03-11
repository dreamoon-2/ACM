#include<algorithm>
#include<cstdio>
#include<cstdlib>
#include<iostream>
#include<cmath>
using namespace std;
int a[205],b[205];
int main()
{
	int n,m,k,l,r,minn,maxn;
	cin>>k>>m>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n-1;i++){
		b[i]=a[i+1]-a[i];
	}
	sort(b+1,b+n);
	m-=a[1]-1+(m-a[n]);
	for(int i=n-1;i>=n-k+1;i--){
		m-=b[i]-1;
		
	}
	if(k>=n) cout<<n;
	else
	cout<<m;
	return 0;
}
