#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=2e5+5;
int n,m,num;
int dp[N],pre[N];
signed main()
{
	int T,t,ans;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m; 
		cin>>s;
		int l=0,r=0;
		rep(i,0,s.size()-1){
			if(s[i]=='A'){
				l++;
			}
			else r++;
		}
		rep(i,1,m){
			cin>>t;
			ans=0;
			if(!r){
				cout<<t<<endl;
			}
			else{
				int l=0;
				while(t){
					ans++;
					if(s[l]=='A') t--;
					else t>>=1;
					l++;
					if(l==n) l=0;
				}
				cout<<ans<<endl;
			}
		}

	}
 } 
