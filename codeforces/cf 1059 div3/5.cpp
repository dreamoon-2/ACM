#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--) 
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m,num,pd2;
string s;
int a[N],b[N],ans[N];
signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0); */
	int T,u,v,k,x,y,z;
	cin>>T;
	while(T--){
		cin>>n>>m;
		rep(i,1,n){
			cin>>a[i];
		}
		x=a[n],y=0;
		dep(i,n-1,1){
			if(a[i]!=x){
				y=a[i];
				break;
			} 
		}
		sort(a+1,a+n+1);
		
		if(!y){
			y=(x-1)?(x-1):(x+1);
		}
		z=1;
		rep(i,1,n){
			if(a[i]==z||z==y) z++;
		}
		if(z==n+1){
			rep(i,1,n){
				if(i!=x&&i!=y) z=i;
			}
		}
		rep(i,1,m){
			ans[i]=z;
			swap(y,z);
			swap(x,y);
		}
		rep(i,1,m){
			cout<<ans[i]<<' ';
		}
		cout<<endl;
	}
}
