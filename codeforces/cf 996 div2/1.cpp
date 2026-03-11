#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
signed main()
{
	int T,n,a,b;
	cin>>T;
	while(T--){
		cin>>n>>a>>b;
		if(abs(a-b)%2){
			cout<<"NO"<<endl;
			
		}
		else cout<<"YES"<<endl;
	}
 } 
