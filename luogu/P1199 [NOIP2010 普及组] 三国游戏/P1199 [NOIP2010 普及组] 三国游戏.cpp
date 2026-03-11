#include<iostream>
#include<cmath>
#include<algorithm>
#include<cstdlib>
#include<cstdio>
using namespace std;
long long a[505][505];
int main()
{
	long long n,maxnn,maxn,ans=0;
	cin>>n;
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			cin>>a[i][j];
			a[j][i]=a[i][j];
		}
		maxnn=maxn=0;
		for(int j=1;j<=n;j++){
			if(maxn<a[i][j]){
				maxnn=maxn;
				maxn=a[i][j];
			}
			else if(maxnn<a[i][j]&&a[i][j]<maxn){
				maxnn=a[i][j];	 
			}
		}
		ans=max(ans,maxnn);
	}
	cout<<'1'<<endl<<ans;
	return 0;
}
