#include<bits/stdc++.h>
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N =5e5+5;
ll a[N],b[N],c[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll n,m,x,l,r,pd,T,ans,t,op;
	cin>>T;
	while(T--){
		cin>>n;
		ans=0;
		rep(i,1,n){
			cin>>a[i];
			if(i==1){
				ans=1;
				b[i]=1;
				c[i]=1;
			}
			else if(i==2){
				if(a[i]<a[i-1]){
					b[i]=2;
					c[i]=3;
					ans+=c[i];
				}
				else{
					b[i]=2;
					c[i]=2;
					ans+=c[i];
				}
				continue;
			}
			if(a[i-1]>a[i]){
				b[i]=b[i-1]+1;
				c[i]=c[i-1]+b[i];
				ans+=c[i];
			}
			else{
				b[i]=b[i-1]+1;
				c[i]=c[i-2]+b[i];
				ans+=c[i];
			}
		}
		cout<<ans-1<<endl;
	}
	
	return 0;
}
