#include<bits/stdc++.h>
#define int long long
#define rep(I,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e5+5;
int a[N],b[N];
int n,m;
signed main()
{
	int T,k,t,sum,x,y;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		x=y=-1e18;
		rep(i,1,n){
			cin>>a[i];
			b[i]=b[i-1]+a[i];
		}
		int ans=b[n];
		rep(i,1,n){ 
			x=i*i+i-b[i];
			y=max(-i*i+i+b[i-1],y);
			ans=max(ans,b[n]+x+y);
		}
		cout<<ans<<endl;
	}
}

