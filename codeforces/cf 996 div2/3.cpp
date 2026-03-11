#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=1e3+5;
int a[N][N],b[N][N];
signed main()
{
	int T,n,m;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m;
		cin>>s;
		int x,y;
		rep(i,1,n){
			rep(j,1,m){
				cin>>a[i][j];
			}
		}
		int l=-1e9,r=1e9;
		while(l<r){
			x=y=1;
			int num=l+r>>1,t=0;
			rep(i,0,n+m-3){
				t=0;
				a[x][y]=0;
				if(s[i]=='R'){
					rep(j,1,n) t+=a[j][y];
					a[x][y]=num-t;
					y++;
				}
				else {
					rep(j,1,m) t+=a[x][j];
					a[x][y]=num-t;
					x++;
				}
			}
			x=y=0;
			rep(i,1,n){
				x+=a[i][m];
			}
			rep(i,1,m){
				y+=a[n][i];
			}
			a[n][m]=num-x; 
			if(s[n+m-3]=='R'){
				if(y<x){
					r=num;
				}
				else if(y>x){
					l=num+1;
				}
				else break;
			}
			else{
				if(y<x){
					l=num+1;
				}
				else if(y>x){
					r=num;
				}
				else break;
			}
		}
		rep(i,1,n){
			rep(j,1,m){
				cout<<a[i][j]<<' ';
			}
			cout<<endl;
		}
	}
 } 
