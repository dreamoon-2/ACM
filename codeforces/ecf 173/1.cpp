#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
int n,m;

signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		int ans=1;
		while(n>3){
			n/=4;
			ans<<=1;
		} 
		cout<<ans<<endl;
	}
}
