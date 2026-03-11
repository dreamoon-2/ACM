#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e6+5;
int n,m;
int a[N];
signed main()
{
	int t;
	cin>>n>>m;
	rep(i,1,n*m){
		cin>>a[i];
		if(i==1) t=a[i];
	}
	sort(a+1,a+n*m+1);
	dep(j,n*m,1){
		if(a[j]==t){
			int i=n*m-j+1;
			cout<<i/n-(i%n==0)+1<<' ';
			int k=i/n-(i%n==0)+1;
			if(k&1){
				cout<<(i%n?i%n:n);
			}
			else cout<<n-(i%n?i%n:n)+1;
		}
	}
}
