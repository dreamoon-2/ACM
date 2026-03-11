#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e5+5;
ll a[N],b[N],c[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,T,nn;
	ll x,k,v,va,vb,ans;
	cin>>T;
	while(T--){
		cin>>n>>va>>vb;
		fill(c,c+n+1,0);
		rep(i,1,n){
			cin>>a[i];
			b[i]=a[i];
		}
		sort(b+1,b+n+1);
		nn=unique(b+1,b+n+1)-b-1;
		rep(i,1,n){
			a[i]=lower_bound(b+1,b+nn+1,a[i])-b;
			c[a[i]]++;
			if(c[a[i]]>c[c[0]]) c[0]=a[i];
		}
		ans=vb*(n-c[c[0]]);
		
		sort(a+1,a+n+1);
		dep(i,n,1){
			ans=min(ans,va*b[a[i]]+(n-i)*vb);
		}
		cout<<ans<<endl;
	}
	return 0;
}
