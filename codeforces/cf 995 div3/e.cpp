#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=4e5+5;
int n,m,num;
int head[N],b[N],a[N],d[N],c[N],aa[N],bb[N];
signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		fill(aa+1,aa+2*n+1,0);
		fill(bb+1,bb+2*n+1,0);
		rep(i,1,n){
			cin>>a[i];
			c[i]=a[i];
		}
		rep(i,1,n){
			cin>>b[i];
			c[i+n]=b[i];
		}
		
		sort(c+1,c+2*n+1);
		
		int nn=unique(c+1,c+2*n+1)-c-1;
		
		rep(i,1,n){
			int x=lower_bound(c+1,c+nn+1,a[i])-c;
			aa[x]++;
			x=lower_bound(c+1,c+nn+1,b[i])-c;
			bb[x]++;
		}
		int num=n,t=0,ans=0;
		rep(i,1,nn){
			int x=c[i]*num;
			if(t<=m) ans=max(x,ans);
			t+=aa[i]-bb[i];
			num-=bb[i];
		//	cout<<'a'<<i<<' '<<aa[i]<<' '<<bb[i]<<endl;
		}
		cout<<ans<<endl;
	}
}
