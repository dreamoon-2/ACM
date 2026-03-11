#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=2e5+5;
int n,m;
int a[N],b[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int ans=0,T,t,op,maxn,v;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	rep(i,1,n){
		b[i]=b[i-1]+a[i];
	}
	maxn=a[n];
	rep(i,1,m){
		cin>>op;
		if(op==1){
			cin>>v;
			if(v>=maxn) continue;
			t=lower_bound(a+1,a+n+1,v)-a;
			//dbg(t);
			ans=b[n]-b[t-1]-(v*(n-t+1));
			//dbg(ans);
			maxn=v;
		}
		else{
			cout<<b[n]-ans<<endl;
		}
	}
	return 0;
 } 
