#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<ll , ll >
#define fi first
#define se second 

using namespace std;
const int N=1e5+5;
const int M =4e4+5;
ll dp[M];
deque< PTT > q; 
int main()
{
	ll n,m,v,w,s,d,l,r,W;
	cin>>n>>W;
	rep(i,1,n){
		cin>>v>>w>>m;
		s=W/w;
		m=min(s,m);
		rep(j,0,w-1){
			s=(W-j)/w;
			q.clear();
			for(int o=0;o<=s;o++){
				while(!q.empty()&&dp[j+o*w]-o*v>=q.back().se) q.pop_back();
				q.push_back(PTT(o,dp[j+o*w]-o*v));
				if(!q.empty()&&o-q.front().fi+1>m+1) q.pop_front();
				dp[j+o*w]=max(q.front().se+v*o,dp[j+o*w]);
				//cout<<q.size()<<' '<<q.front().fi<<' '<<q.front().se<<endl; 
			}
			
		}
		//rep(o,0,W) cout<<o<<' '<<dp[o]<<endl;
		//cout<<endl;
	}
	cout<<dp[W];
	return 0;
}
