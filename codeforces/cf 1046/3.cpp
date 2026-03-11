#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair<int ,int >
#define fi firat
#define se second
#define dbg(x) cout<<<#x<<' '<<endl
using namespace std;
const int N=4e5+5;
int d[N],head[N],ans[N],dp[N],nxt[N];
int n,m,num;
struct node{
	int sum,pr,pos;
}a[N];

signed main()
{
	int T,x,y;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		for(int i=1;i<=n;i++){
			a[i].sum=a[i].pr=a[i].pos=0;
		}
		fill(dp,dp+n+1,0);
		fill(nxt,nxt+n+1,0);
		rep(i,1,n){
			cin>>x;
			nxt[a[x].pos]=i;
			a[x].pos=i;
			if(x==1){
				dp[i]=dp[i-1]+1;
				continue;
			}
			if(!a[x].sum){
				a[x].sum=1;
				a[x].pr=i;
				dp[i]=dp[i-1]; 
			}
			else{
				a[x].sum++;
				if(a[x].sum>=x){
					dp[i]=max(dp[i-1],dp[a[x].pr-1]+x);
					a[x].pr=nxt[a[x].pr];
				}
				else dp[i]=dp[i-1]; 
			}
			
			
		}
		cout<<dp[n]<<endl;
	}
	return 0;
}
