#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
using namespace std;
const int N =2e5+5;
int n,m,num;
int a[N],pra[N];
signed main()
{
	int T,n,ans=0,ansx;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		fill(pra,pra+n+1,0);
		rep(i,1,n){
			cin>>a[i];
			if(i>2) pra[i]=pra[i-2]+a[i];
			else pra[i]=a[i];
		}
		if(n&1) ans=pra[n]-pra[n-1],ansx=n-1;
		else ans=pra[n-1]-pra[n],ansx=n-2;
		
		int o=1+2*a[1],e=-2+2*a[2];
		rep(i,2,n){
			if(i&1){
				ansx=max(ansx,i-2*a[i]+e);
				o=min(o,i+2*a[i]);
			}
			else{
				ansx=max(ansx,i+2*a[i]-o);
				e=max(e,-i+2*a[i]);
			}
			//cout<<i<<' '<<ansx<<endl;
		}
	//	cout<<ansx<<endl;
		cout<<ans+ansx<<endl;
	}
	return 0;
}
