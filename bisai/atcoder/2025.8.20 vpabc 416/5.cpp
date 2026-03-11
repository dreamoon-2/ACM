#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int , int >
#define fi first
#define se second
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=500+5;
const int maxn=1e12;
int n,m,num;
int f[N][N],b[N];
inline void coco()
{
	rep(i,1,n+1){
		rep(j,1,n+1){
			f[i][j]=0x3f3f3f3f3f3f3f3f;
		}
	}
}
signed main()
{
	int op,ans=0,x,y,k,v,t;
	cin>>n>>m;
	coco();
	rep(i,1,n+1) f[i][i]=0;
	rep(i,1,m){
		cin>>x>>y>>v;
		f[x][y]=f[y][x]=min(f[x][y],v);
	}
	cin>>m>>t;
	rep(i,1,m){
		cin>>x;
		f[x][n+1]=min(f[x][n+1],t);
		f[n+1][x]=0;
	}
	
	
	rep(i,1,n+1){
		rep(j,1,n+1){
			rep(l,1,n+1){
				f[j][l]=min(f[j][l],f[j][i]+f[i][l]);
			}
		}
	}
	
	cin>>m;
	rep(i,1,m){
		cin>>op;
		if(op==1){
			cin>>x>>y>>v;
			rep(j,1,n+1){
				rep(l,1,n+1){
					f[j][l]=min(f[j][l],f[j][x]+v+f[y][l]);
					f[j][l]=min(f[j][l],f[j][y]+v+f[x][l]);
				}
			}
		}
		else if(op==2){
			cin>>x;
			rep(j,1,n+1){
				rep(l,1,n+1){
					f[j][l]=min(f[j][l],f[j][x]+t+f[n+1][l]);
					f[j][l]=min(f[j][l],f[j][n+1]+f[x][l]);
				}
			}
		}
		else if(op==3){
			ans=0;
			rep(j,1,n){
				rep(l,1,n){
					//cout<<f[j][l]<<' ';
					if (f[j][l]<0x3f3f3f3f3f3f3f3f) ans += f[j][l];
					
					
				}
				//cout<<endl;
			}
			cout<<ans<<endl;
		}
		
	}
	return 0;
}
