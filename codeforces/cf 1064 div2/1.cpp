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
	int k,T,ans;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		cin>>s;
		ans=0;
		n--;
		rep(i,0,s.size()-1){
			if(s[i]!=s[n]) ans++;
		}cout<<ans<<endl;
	}
}
