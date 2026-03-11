#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e6+5;
int n,m;
int a[N];
signed main()
{
	int T;
	string s;
	cin>>s;
	rep(i,0,s.size()-1){
		if(s[i]>='0'&&s[i]<='9'){
			a[++a[0]]=s[i]-'0';
		}
	}
	sort(a+1,a+a[0]+1);
	if(a[a[0]]){
		dep(i,a[0],1) cout<<a[i];
	}
	else cout<<0<<endl;
}
