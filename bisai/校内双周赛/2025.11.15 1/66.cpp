#include<bits/stdc++.h>
#define int long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=3e6+5;
int n,m;
int a[N],b[N];
signed main()
{
	int k;
	cin>>n>>k;
	rep(i,1,n){
		cin>>a[i];
	}
	rep(i,1,n){
		cin>>b[i];
	}
	int l=1,r=1e18;
	while(l<=r){ 
		__int128 v=0;
		int mid=l+r>>1,t=0;
		rep(i,1,n){
			if(max(a[i],b[i])*k>=mid){
				v+=k-(mid/max(a[i],b[i])+(mid%max(a[i],b[i])?1:0));
			}
			else{
				int x=mid-max(a[i],b[i])*k;
				v-=x/b[i]+(x%b[i]?1:0);
			}
			//cout<<i<<' '<<v<<endl; 
		}
		//cout<<mid<<' '<<v<<' '<<l<<' '<<r<<endl;
		if(v>=0){
			l=mid+1;
		}
		else r=mid-1;
	}
	cout<<r<<endl;
}
