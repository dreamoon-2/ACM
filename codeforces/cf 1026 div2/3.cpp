#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=2e5+5;
int n,m;
int a[N],b[N],c[N],d[N];
signed main()
{
	int T;
	cin>>T; 
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
		} 
		rep(i,1,n){
			cin>>b[i]>>d[i];
		}
		c[n+1]=1e9;
		dep(i,n,1){
			c[i]=min(d[i],c[i+1])-(a[i]==1?1:0);
		}
		int h=0,pd=0;
		rep(i,1,n){
			if(a[i]==1){
				h++;
			}
			else if(a[i]==-1){
				if(h<c[i]) h++,a[i]=1;
				else a[i]=0;
			}
			if(h<b[i]||h>d[i]){
				pd=1;
			}
		}
		if(pd) cout<<"-1"<<endl;
		else {
			rep(i,1,n){
				cout<<a[i]<<' ';
			}
			cout<<endl;
		}
	}
}
