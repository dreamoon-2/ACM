#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=x;i>=n;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m,num;
struct node{
	int op,x,y,h,pd;
}a[N<<1];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int nn,atk,r,x,y;
	cin>>n;
	rep(i,1,n){
		cin>>a[i].op>>a[i].x>>a[i].y;
		if(a[i].op==1){
			cin>>a[i].h;
		}
		else{
			cin>>atk>>r;
			x=a[i].x,y=a[i].y;
			atk*=3;
			int minn=1e18;
			rep(j,1,i-1){
				int d=(a[j].x-a[i].x)*(a[j].x-a[i].x)+(a[j].y-a[i].y)*(a[j].y-a[i].y);
				if(a[j].op==1&&a[j].h>0&&d<minn){
					minn=d;
					x=a[j].x;
					y=a[j].y;
				}
			}
			//cout<<x<<' '<<y<<endl; 
			rep(j,1,i-1){
				int d=(a[j].x-x)*(a[j].x-x)+(a[j].y-y)*(a[j].y-y);
				if(a[j].op==1&&d<=r*r){
					a[j].h-=atk;
					if(a[j].h>0) a[i].h=1;
				}
			}
		}
		/*rep(j,1,i){
			cout<<j<<' '<<a[j].op<<' '<<a[j].x<<' '<<a[j].y<<' '<<a[j].h<<endl;
		}
		cout<<endl;*/
	}
	rep(i,1,n){
		if(a[i].op==1&&a[i].h<=0) cout<<"No"<<endl;
		else if(a[i].op==2&&a[i].h) cout<<"No"<<endl;
		else cout<<"Yes"<<endl;
	}
	return 0;
}
