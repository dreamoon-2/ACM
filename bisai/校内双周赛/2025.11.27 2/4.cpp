#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'
using namespace std;
const int N=5e5+5;
int n,m,ans;
int a[N],c[N],b[N],dp[N];
inline void init(){
	for(int i=1;i*i<=2e5;i++){
		b[++b[0]]=i*i;
	}
} 
signed main()
{
	int n,x,T;
	cin>>T;
	init();
	fill(dp+1,dp+N+1,1e9);
	rep(i,1,b[0]){
			rep(j,b[i],2e5){
				dp[j]=min(dp[j-b[i]]+1,dp[j]);
			}
		}
		
	while(T--){
		cin>>n;
		cout<<dp[n]<<endl;
	}
 } 
