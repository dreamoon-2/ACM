#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=1e5+5;
int a[N],b[N],c[N],t[N];
signed main()
{
	int n,m;
	cin>>n>>m;
	rep(i,1,n){
		cin>>c[i]>>t[i];
		if(t[i]>b[c[i]]){
			a[c[i]]=i;
			b[c[i]]=t[i];
		}
	}
	rep(i,1,m){
		cout<<a[i]<<' ';
	}
	return 0;
}
