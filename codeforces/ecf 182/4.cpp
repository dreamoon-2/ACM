#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second
#define dbg(x) cout<<#x<<' '<<x<<endl
int n,m,num;
using namespace std;
const int N=2e5+5;
const int p=998244353;
int a[N],b[N],dp[N][5],c[N],d[N];
signed main()
{
	int T,maxn,x,y,ans=0,sum,v;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0); 
	cin>>T;
	while(T--){
		cin>>n>>v;
		
		maxn=0; 
		rep(i,1,n){
			cin>>a[i];
			maxn=max(maxn,a[i]);
			b[a[i]]++;
		}
		rep(i,1,maxn){
			if(b[i]) d[++d[0]]=i;
		}
		ans=-1e18;
		//int l=2,r=d[0];
		rep(i,2,2){
			rep(j,1,d[0]) c[d[j]]=b[d[j]];
			sum=0;
			rep(j,1,n){
				int x=(a[j]+d[i]-1)/d[i];
				sum+=x;
				if(c[x]){
					c[x]--;
					continue;
				}
				sum-=v;
			}
			ans=max(sum,ans);
		}
		rep(i,1,d[0]){
			rep(j,1,d[0]) c[d[j]]=b[d[j]];
			sum=0;
			rep(j,1,n){
				int x=(a[j]+d[i]-1)/d[i];
				sum+=x;
				if(c[x]){
					c[x]--;
					continue;
				}
				sum-=v;
			}
			ans=max(sum,ans);
		}
		fill(b,b+maxn+1,0);
		d[0]=0;
		cout<<ans<<endl;
	}	
}
/*
1000
5
0 0 4 0 0
3
0 0 0
4
1 2 3 0
3
0 3 2
*/
