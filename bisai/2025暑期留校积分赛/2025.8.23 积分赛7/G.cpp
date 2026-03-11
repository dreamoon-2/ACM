#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=4e5+5;
int n,m,num;
int a[N],b[N],dis[N],c[N],d[N],e[N],f[N],ff[N];
signed main()
{
	int x,k,v,y,pd,l,r,ans;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i];
		if(a[i]>=a[i-1]&&i>1){
			c[i]=c[i-1];
		}
		else{
			c[i]=i;
			num++;
		}
	}
	x=num;
	dep(i,n,1){
		if(a[i]<=a[i+1]&&i<n){
			d[i]=d[i+1];
		}
		else{
			d[i]=i;
			e[i]=x;
			f[x]=a[d[i]]-a[c[i]];
			x--;
		}
	}
	rep(i,1,num){
		ff[i]=ff[i-1]+f[i];
	}
	
	
	/*rep(i,1,n){
		cout<<c[i]<<' ';
	}
	cout<<endl;
	rep(i,1,n){
		cout<<d[i]<<' ';
	}
	cout<<endl;
	rep(i,1,n){
		cout<<e[i]<<' ';
	}
	cout<<endl;
	cout<<num<<endl;
	rep(i,1,num){
		cout<<f[i]<<' ';
	}
	cout<<endl;
	rep(i,1,num){
		cout<<ff[i]<<' ';
	}
	cout<<endl<<endl;*/
	
	
	
	cin>>k;
	rep(i,1,m){
		cin>>l>>r;
		if(d[l]==d[r]) ans=a[r]-a[l];
		else{
			ans=a[d[l]]-a[l];
			ans+=a[r]-a[c[r]];
			if(e[c[r]-1]>=e[d[l]])
			ans+=ff[e[c[r]-1]]-ff[e[d[l]]];
		}
		
		cout<<k+ans<<endl;
	}
	return 0;
}
