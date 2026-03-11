#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
#define endl '\n'

using namespace std;
const int N=2e5+5;
int n,m,num;
int head[N],b[N<<1],preb[N<<1];
inline void init()
{
	
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T,v,x,y,k,mx;
	cin>>T;
	while(T--){
		mx=0;
		cin>>n>>v;
		
		
		rep(i,1,n){
			cin>>x;
			b[x]++;
			mx=max(mx,x);
		}
		rep(i,1,N<<1){
			preb[i]=b[i]+preb[i-1];
		}
		int ansm=-1e18,ans;
		rep(i,2,N){
			ans=num=0;
			for(int j=1;j<=N;j+=i){
				ans+=((j+i-1)/i)*(preb[j+i-1]-preb[j-1]);
				num+=min(preb[j+i-1]-preb[j-1],b[(j+i-1)/i]);
			}
			ansm=max(ans-(n-num)*v,ansm);
			//cout<<i<<' '<<ans<<endl; 
		}
		cout<<ansm<<endl;
		fill(b+1,b+mx+1,0);
	}
}
