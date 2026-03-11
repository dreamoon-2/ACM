#include<bits/stdc++.h>
#define ll long long
#define int long long
#define PTT pair<int , int >
#define fi first
#define se second
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=2e5+5;
long long a[N];
inline int lowbit(int x)
{
	return x&(-x);
}
signed main()
{
	int T,n,b,m,x,ans=0;
	cin>>T;
	while(T--){
		ans=0;
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
		}
		a[0]=a[n+1]=1e10+5;
		rep(i,1,n){
			if(i&1){
				if(i==1&&a[1]>a[2]){
						ans+=a[1]-a[2];
						a[1]=a[2];
						continue;
					}
				if(a[i]>a[i-1]-a[i-2]||a[i]>a[i+1]){
					x=min(a[i-1]-a[i-2],a[i+1]);
					ans+=a[i]-x;
					a[i]=x;
				}
				
			}
			//cout<<i<<' '<<ans<<endl; 
		}
		/*if(n>2){
			x=a[2]-a[3];
			if(a[1]>x)
			ans+=a[1]-x;
			a[1]=x;
		}
		if(n>4&&(n&1)){
			x=a[n-1]-a[n-2];
			if(a[n]>x)
			ans+=a[n]-x;
			a[n]=x;
		}*/
		/*cout<<"ans"<<endl;
		rep(i,1,n){
			cout<<a[i]<<' ';
		}
		cout<<endl;*/
		cout<<ans<<endl;
	}
	return 0;
}
