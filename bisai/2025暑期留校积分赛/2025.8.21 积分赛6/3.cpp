#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
using namespace std;
int main()
{

	int ans,T,a,b,t;
	cin>>T;
	while(T--){
		cin>>a>>b;
		int x=__gcd(a,b);
		t=0;
		for(int i=1;i<=x&&t<3;i++){
			if(x%i==0&&t<3){
				t++;
				ans=x/i;
			}
		}
		if(t==3) cout<<ans<<endl;
		else cout<<"-1"<<endl;
	}
	return 0;
 } 
