#include <bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl

using namespace std;
const int N=2e5+5;
int a[N];
signed main(){
	int T,x,y,n,m;
	cin>>T;
	while(T--){
		int ans=0;
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		dep(i,n,1){
			ans+=a[i]*m;
			m--;
			if(!m) break;
		
		}
		cout<<ans<<endl;
	}
	return 0;
}
