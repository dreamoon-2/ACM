#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)

using namespace std;
const int N=1e6;
int a[N];
signed main()
{
	int k,l,r,n,m,mid,num,ans=-1;
	cin>>n>>k;
	rep(i,1,n){
		cin>>a[i];
	}
	l=1,r=1e5;
	sort(a+1,a+n+1);
	while(l<=r){
		mid=l+r>>1;
		int t=1,num=1;
		rep(i,2,n){
			if(a[i]-a[t]>=mid){
				t=i;
				num++;
			}
		}
		if(num>=k){
			ans=max(mid,ans);
			l=mid+1;
		}
		else{
			r=mid;
		}
		if(l==r) break;
	}
	cout<<ans;
	return 0;
}
