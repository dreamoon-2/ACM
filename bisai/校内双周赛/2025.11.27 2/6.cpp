#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define se second
#define fi first
#define endl '\n'
using namespace std;
const int N=5e5+5;
int n,m,ans;
int a[N]={1,1,2,2,-1,-1,-2,-2},c[N]={2,-2,1,-1,2,-2,1,-1},b[115][125];
signed main()
{
	int n,x,T,p,y;
	cin>>T;
	while(T--){
		cin>>n>>m>>p;
		rep(i,1,105){
			rep(j,1,105) b[i][j]=0;
		}
		rep(i,1,p){
			cin>>x>>y;
			b[x][y]=1;
		}
		int num=0;
		rep(i,1,n){
			rep(j,1,m){
				if(b[i][j]){
					rep(l,0,7){
						if(i+a[l]>0&&j+c[l]>0&&b[i+a[l]][j+c[l]]) num++;
					}
				}
			}
		}
		num>>=1;
		cout<<(n-1)*max((m-2),0ll)*2+max(n-2,0ll)*(m-1)*2-num<<endl;
	}
 } 
