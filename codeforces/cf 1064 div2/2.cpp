#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e6+5;
int n,m;
int a[N],b[N];
signed main()
{
	int k,T,ans,x,y;
	cin>>T;
	string s;
	while(T--){
		cin>>x>>y>>n;
		if(n*y>x) cout<<2<<endl;
		else cout<<1<<endl;
	}
}
