#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m;
int a,c,b;
signed main()
{
/*	ios::sync_with_stdio(false);
	cin.tie(0); */
	int T,minn,maxn,x,y,l,r,g,z;
	cin>>T;
	while(T--){
		cin>>a>>b>>c;
		int pd=0;
		while(1){
			x=a&1,y=b&1,z=c&1;
			if(x+y+z==2){
				pd=1;
			}
			a>>=1,b>>=1,c>>=1;
			if(!a&&!b&&!c) break;
		}
		if(pd) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
}
