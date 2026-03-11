#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
using namespace std;
/*struct node{
	int mp[51][51];
	int x,y;
}a[105];*/
int b[55][55],c[55][55];
char mp[55][55];
int main()
{
	int n,m,x,op,y,q,nn,mm,ans;
	cin>>n>>m>>q;
	while(q--){
		cin>>nn>>mm;
		int pd=0;
		rep(i,1,nn){
			rep(j,1,mm){
				cin>>mp[i][j];
				if(!pd&&mp[i][j]=='*'){
					pd=1;
					x=i;
					y=j;
				}
			}
		}
		ans=0;
		rep(i,1,n){
			if(ans) break;
			rep(j,1,m){
				pd=0;
				rep(o,x,nn){
					for(int l=((o==x)?y:1);l<=mm;l++){
						int xx=o-x,yy=l-y;
						if(mp[o][l]=='*'){
							if(j+yy<1||i+xx>n||j+yy>m||b[i+xx][j+yy]){
								pd=1;
							}
						}
					}
				}
				if(!pd){
					cout<<i<<' '<<j<<endl;
					rep(o,x,nn){
						for(int l=((o==x)?y:1);l<=mm;l++){
							int xx=o-x,yy=l-y;
							if(mp[o][l]=='*'){
								b[i+xx][j+yy]=1;
							}
						}
					}
					ans=1;
					break;
				}
			}
		}
		if(!ans) cout<<"-1 -1"<<endl;
	}
	return 0;
}
