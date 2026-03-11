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
int a[N];
signed main()
{
	int n,x,T,p,y;
	cin>>T;
	while(T--){
		cin>>n;
		cin>>x>>y;
		cout<<min(n,x/2+y)<<endl; 
	}
 } 
