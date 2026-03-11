#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=5e5+5;
int n,m;
int a[N];
signed main()
{
	int x,y,l,r,k,t;
	cin>>n;
	rep(i,1,n){
		cin>>a[i];
	}
	cout<<a[1]<<' ';
	rep(i,2,n){
		int pd=0;
		for(int j=2;j<=sqrt(i);j++){
			if(i%j==0){
				pd=1;
				break;
			}
		}
		if(pd) cout<<a[i]<<' ';
	}
}
