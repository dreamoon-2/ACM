#include<bits/stdc++.h>
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;

struct node{
	ll u,v;
	bool operator < (const node &x) const {
		if(u==x.u) return v>x.v;
		return u<x.u;
	}
}a[15];
int main()
{
	ll n,m,x,asum,bsum,pd,T,ans;
	cin>>T;
	
	while(T--){
		ans=0;
		rep(i,1,13){
			cin>>x;
			a[i].u=x/3;
			a[i].v=x-a[i].u*3;
		}
		sort(a+1,a+13+1);
		pd=0;
		rep(i,1,13){
			rep(j,1,13){
				if(i==j) continue;
				if(a[i].u>a[j].v){
					a[i].u-=a[j].v;
					ans+=a[j].v;
					
				}
				else{
					a[j].v-=a[i].u;
					ans+=a[i].u;
					a[i].u=0;
				}
				
			}
			if(a[i].u){
				dep(j,i+1,13){
					x=(a[i].u+2)/3;
					if(a[j].u>=x){
						a[j].v+=a[j].u*3-x;
						a[j].u-=x;
						ans+=x;
						break;
					}
					else{
						a[i].u-=a[j].u*3;
						ans+=a[j].u*3;
						a[j].u=0;
					}
				}
			}
			cout<<i<<' '<<ans<<endl;
		}
		cout<<ans<<endl;
	}
	return 0;
}
