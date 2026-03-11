#include<bits/stdc++.h>
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N =2e5+5;
ll a[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll n,m,x,l,r,pd,T,ans,t,op;
	cin>>T;
	while(T--){
		cin>>n;
		pd=0;
		rep(i,1,n){
			cin>>x;
			if(i==1){
				t=x;
				continue;
			}
			if(x>=t*2){
				pd=1;
			}
			else{
				t=min(t,x);
			}
		}
		if(!pd) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
	
	return 0;
}
