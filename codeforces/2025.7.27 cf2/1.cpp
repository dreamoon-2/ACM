#include<bits/stdc++.h>
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N =1e5+5;
ll a[N];
int main()
{
	ll n,m,x,asum,bsum,pd,T,ans,t;
	cin>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		t=0;
		dep(i,1,n){
			if(a[i]<=m){
				t++;
				m>>=1;
			}	
		}
		cout<<n-t<<endl;
	}
	
	return 0;
}
