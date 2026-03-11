#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'
using namespace std;
const int N=5e5+5;
int n,m,ans;
int a[N],c[N],b[N],dp[N]; 
signed main()
{
	int n,x,T;
	cin>>T;
	while(T--){
		cin>>n;
		if(n&1) cout<<"No"<<endl;
		else cout<<"Yes"<<endl<<n/2<<' '<<n/2<<endl;
	}
 } 
