#include<bits/stdc++.h>
#define int long long
#define PII pair<int ,int >
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N=5e5+5;
const int M=1800+5;
int n,m;
int a[N],dp[M][M],pos[N];
inline void solve(){
	cin>>n>>m;
	int mx=0;
	fill(pos,pos+m+1,-1);
	pos[0]=0;
	rep(i,1,n){
		cin>>a[i];
		while(a[i]>mx){
			pos[++mx]=i;
		}
	}
	
	rep(i,0,m){
		fill(dp[i],dp[i]+m+1,-1);
	}
	int ans=0;
	dp[0][0]=0;
	rep(i,1,m){
		if(pos[i]==-1) continue;
		rep(j,i,m){
			rep(l,0,i-1){
				if(dp[l][j-i]==-1) continue;
				dp[i][j]=max(dp[i][j],dp[l][j-i]+l*(pos[i]-pos[l]));
			}
			
			ans=max(dp[i][j]+i*(n-pos[i]+1),ans);
		//	cout<<i<<' '<<j<<' '<<dp[i][j]<<' '<<ans<<endl;
		}
	}
	cout<<ans<<endl;
	
	
}
signed main()
{
	int T;
	cin>>T;
	while(T--){
		solve();
	}
}