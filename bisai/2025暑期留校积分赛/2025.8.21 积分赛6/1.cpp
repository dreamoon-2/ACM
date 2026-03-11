#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
using namespace std;
double a[1005];
int main()
{

	int T;
	double x,maxn=0,ans=0;
	cin>>T;
	rep(i,1,T+1){
		cin>>a[i];
		maxn=max(a[i],maxn);
		ans=max((maxn-a[i])/maxn,ans);
	}
	cout<<ans;
	return 0;
 } 
