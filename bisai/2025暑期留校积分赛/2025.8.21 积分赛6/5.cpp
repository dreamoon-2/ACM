#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
using namespace std;
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int ans,T,a,b,t;
	cin>>T;
	while(T--){
		cin>>a>>b;
		int x=__gcd(a,b);
		t=0;
		for(int i=2;i<=sqrt(x)&&t<2;i++){
			if(x%i==0&&t<2){
				t++;
				ans=x/i;
			}
		}
		if(t==1){
			if(ans*ans==x) cout<<'1'<<endl;
			else cout<<x/ans<<endl;
		}
		else if(t==2) cout<<ans<<endl;
		else cout<<"-1"<<endl;
	}
	return 0;
 } 
