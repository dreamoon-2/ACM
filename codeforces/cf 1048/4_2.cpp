#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
int n,m,num;
int a[N],lmx[N],rmi[N],R[N];

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,T,x,y;
	cin>>T;
	while(T--){
		cin>>n>>m;
		fill(R,R+n+2,1e9);
		fill(lmx,lmx+n+1,0);
		fill(rmi,rmi+n+1,0); 
		rep(i,1,n){
			cin>>a[i];
			lmx[i]=i-1;
			while(lmx[i]&&a[lmx[i]]<a[i]) lmx[i]=lmx[lmx[i]]; 
		}
		dep(i,n,1){
			rmi[i]=i+1;
			while(rmi[i]<n+1&&a[rmi[i]]>a[i]) rmi[i]=rmi[rmi[i]];
		//	cout<<rmi[i]<<' ';
		}
		//cout<<endl;
		rep(i,1,n){
			R[lmx[i]]=min(R[lmx[i]],rmi[i]);
		}
		dep(i,n,1){
			R[i]=min(R[i+1],R[i]);
			//cout<<R[i]<<' '; 
		}
	//	cout<<endl;
		rep(i,1,m){
			cin>>x>>y;
			if(y>=R[x]) cout<<"NO"<<endl;
			else cout<<"YES"<<endl;
		}
	}
	return 0;
} 
