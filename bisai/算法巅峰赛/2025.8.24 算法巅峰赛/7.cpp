#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=1e6;
int num,n,m;
int fa[4005][205];
stack< PTT > ansq;
double D,S,ans=1e9,dp[4005][205];
struct node2{
	int t;
	double r;
	bool operator < (const node2 &u) const {
	return r<u.r;
	 }
};
struct node{
	int m;
	double x;
	node2 h[205];
	bool operator < (const node &k) const {
		return x<k.x;
	}
}a[4005];
inline double cal(double x,double y,double l,double r){
	return 0.4*sqrt((x-l)*(x-l)+(y-r)*(y-r))/D+0.6*max(0.0,(r-y)/abs(x-l))/S;
}
signed main()
{
	int k,x,y;
	double t;
	cin>>n;
	rep(i,1,n){
		cin>>a[i].m>>a[i].x;
		rep(j,1,a[i].m){
			cin>>a[i].h[j].r;
			a[i].h[j].t=j;
		}
		sort(a[i].h+1,a[i].h+a[i].m+1);
	}
	sort(a+1,a+n+1);
	rep(i,n+1,n*2){
		a[i]=a[i-n];
	}
	cin>>D>>S;
	rep(i,1,n){
		rep(j,1,a[i].m){
			rep(l,i,i+n){
				rep(o,1,a[l].m){
					dp[l][o]=1e9;
				}
			}
			dp[i][j]=0;
			for(int l=i+1;l<=i+n;l++){
				x=1,y=1;
				rep(o,1,a[l].m){
					if(l==i+1){
						t=cal(a[l-1].x,a[l-1].h[j].r,a[l].x,a[l].h[o].r);
						//cout<<t<<endl;
						if(t+dp[l-1][j]<dp[l][o]){
							dp[l][o]=t+dp[l-1][j];
							fa[l][o]=j;
						}
						continue;
					}
					while(y<a[l].m-1&&a[l-1].h[y]<a[l].h[o]) y++;
					x=max((int)1,y-1);
					t=cal(a[l-1].x,a[l-1].h[x].r,a[l].x,a[l].h[o].r);
					if(t+dp[l-1][x]<dp[l][o]){
						dp[l][o]=t+dp[l-1][x];
						fa[l][o]=x;
					}	
					t=cal(a[l-1].x,a[l-1].h[y].r,a[l].x,a[l].h[o].r);
					if(t+dp[l-1][y]<dp[l][o]){
						dp[l][o]=t+dp[l-1][y];
						fa[l][o]=y;
					}
					//cout<<'a'<<l<<' '<<o<<' '<<dp[l][o]<<endl;	
				}
			}
			//cout<<'b'<<i<<' '<<j<<' '<<dp[i+n][j]<<endl;
			if(dp[i+n][j]<ans){
				ans=dp[i+n][j];
				while(!ansq.empty()) ansq.pop();
				x=j;
				for(int l=i+n;l>i;l--){
					ansq.push(PTT(l-1,a[l-1].h[fa[l][x]].t));
					x=fa[l][x];
				}
			}
		}
	}
	while(!ansq.empty()){
		x=ansq.top().fi;
		x%=n;
		if(!x) x=n;
		cout<<'('<<x<<','<<ansq.top().se<<')';
		ansq.pop();
		if(!ansq.empty()) cout<<'@';
	}
	return 0;
}
