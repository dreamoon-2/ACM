#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define int long long

using namespace std;
const int N=500+5;
int n,m;
int a[N][N],b[N][N];
signed main()
{
	int x,k,p,ans=0,l,r,sum;
	cin>>n>>m>>k;
	rep(i,1,n){
		rep(j,1,m){
			cin>>a[i][j];
			b[i][j]=b[i-1][j]+a[i][j];
		}
	}
	
	rep(i,1,n){
		rep(j,i,n){
			l=r=1;
			sum=0;
			while(r<=m){
				sum+=b[j][r]-b[i-1][r];
				
				while(sum>k){
					sum-=b[j][l]-b[i-1][l];
					l++;
				}
				ans+=r-l+1;
				r++;
			}
			//dbg(ans); 
		}
	}
	cout<<ans<<endl;
	return 0;
}
