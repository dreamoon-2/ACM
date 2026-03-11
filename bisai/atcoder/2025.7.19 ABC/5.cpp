#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define _rep(i,x,n) for(int i=x;i<n;i++)
#define _dep(i,x,n) for(int i=n-1;i>=x;i--)
#define PII pair<int,  int >
#define dbg(x) cout<<#x<<' '<<x<<endl
 
#define add(t) t?t:(tr.push_back((PST){}),t=tr.size()-1)
using namespace std;
const int N =2e5+5;
const int M =2e5+5;
ll n,nn,b[N],pd,m,c[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	ll x,ans=0,v;
	cin>>n>>m;
	vector< vector< int > > a(n+1, vector<int>(m+1,0));
	rep(i,1,n){
		rep(j,1,m){
			cin>>a[i][j];
		}
	}
	rep(i,1,n+m-1) cin>>c[i];
	
	ans=0;
	rep(i,1,n+m-1){
		c[i]+=c[i-1];
		x=1e16;
		for(int j=1;i-j+1>0&&j<=n;j++){
			if(i-j+1>m) {
				j=i+1-m-1;
				continue;
			}
			a[j][i-j+1]+=max(a[j-1][i-j+1],a[j][i-j]);
			v=c[i]-a[j][i-j+1];
			if(v<0) v=0;
			x=min(v,x);
		}
		
		ans=max(ans,x);
		//dbg(i);dbg(x); dbg(ans);
	}
	cout<<ans;
	return 0;
}

