#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=205+5;
const int mod=1e9+7;
int n,m,num=1;
int dp[50005][205];
int a[N],b[N],jc[N],c[N],jcc[N][N];
inline void init(){
	jc[0]=1;
	rep(i,1,200){
		jc[i]=(jc[i-1]*i)%mod;
	}
	rep(i,0,200){
		rep(j,0,200){
			
			jcc[i][j]=jc[i]*jc[j]%mod;
		}
	}
}
vector<int > d[105];
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0);*/
	int x;
	cin>>n;
	init();
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n){
		cin>>c[i];
		d[c[i]].push_back(a[i]);
		b[i]=c[i];
	}
	sort(b+1,b+n+1);
	dp[0][0]=1;
	int mx=0;
	rep(i,1,n){
		mx+=b[i];
		dep(j,mx,b[i]){
			rep(l,1,i){
				dp[j][l]=(dp[j][l]+dp[j-b[i]][l-1])%mod;
			}
		}
		
	}
	
	/*rep(j,0,mx){
		cout<<j<<':';
		rep(l,0,n){
			cout<<dp[j][l]<<' ';
		}
		cout<<endl;
	}*/
	int ans=0;
	
	rep(i,1,100){
		if(d[i].empty()) continue;
		rep(j,i,mx){
			rep(l,1,n){
				dp[j][l]=(dp[j][l]-dp[j-i][l-1]+mod)%mod;
			}
		}
		/*rep(j,0,mx){
		cout<<j<<':';
		rep(l,0,n){
			cout<<dp[j][l]<<' ';
		}
		cout<<endl;
	}
	cout<<endl<<endl;*/
	for(int l : d[i]){
		rep(j,2,n){
			if(l>40000) continue;
			x=dp[l][j-1];
			//cout<<a[i]-c[i]<<' '<<j-1<<' '<<dp[a[i]-c[i]][j-1]<<endl;
			//cout<<j-1<<' '<<n-j<<endl;
			ans=(ans+x*jcc[j-1][n-j]%mod)%mod;
		}
	}
		
		dep(j,mx,i){
			rep(l,1,n){
				dp[j][l]=(dp[j][l]+dp[j-i][l-1])%mod;
			}
		}
	}
	cout<<ans<<endl;
}
