#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=1e3+5;
const int M=+5;
int n,m,dp[N];
struct block{
	int x,y,h,s;
	bool operator < (const block &k) const {
		
		return (x<k.x&&y<k.y)||(y<k.x&&x<k.y);
	}
}a[105];
inline bool cmp(const block x,const block y){
	return x.x+x.y<y.x+y.y;
}
int main()
{
	int x,y,z,k,v=0,t,ans;
	while(++v){
		cin>>n;
		if(!n) break;
		rep(i,1,n){
			cin>>x>>y>>z;
			a[i*3-2].x=x,a[i*3-2].y=y,a[i*3-2].h=z,a[i*3-2].s=x+y;
			a[i*3-1].x=y,a[i*3-1].y=z,a[i*3-1].h=x,a[i*3-1].s=z+y;
			a[i*3].x=z,a[i*3].y=x,a[i*3].h=y,a[i*3].s=x+z;
		}
		sort(a+1,a+n*3+1,cmp);
		fill(dp+1,dp+3*n+1,0);
		rep(i,1,3*n){
			dp[i]=a[i].h;
			//cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].h<<endl;
		}
		//if(a[1]<a[2]) cout<<'n'<<endl;*/
		/*dep(i,3*n,1){
			dep(j,3*n,i+1){
				if(a[i]<a[j])
				dp[i]=max(dp[i],dp[j]+a[i].h);
			}
		}*/
		rep(i,1,3*n){
			rep(j,1,i-1){
				if(a[j]<a[i])
				dp[i]=max(dp[i],dp[j]+a[i].h);
			}
		}
		ans=0;
		/*rep(i,1,3*n){
			cout<<a[i].x<<' '<<a[i].y<<' '<<a[i].h<<' '<<a[i].s<<' '<<dp[i]<<endl;
		}*/
		rep(i,1,3*n) ans=max(dp[i],ans);
		cout<<"Case "<<v<<": maximum height = "<<ans<<endl;
	}
	return 0;
	
 } 
