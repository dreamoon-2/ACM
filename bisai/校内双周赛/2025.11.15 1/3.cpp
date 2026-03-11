#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=2e6+5;
int n,m;
int a[N];

signed main()
{
	int t;
	cin>>n;
	int l=1,r=1e18;
	while(l<=r){
		if(l==r) break;
		int mid=l+r>>1;
		int k=mid-mid/3-mid/5+mid/15;
		if(k>=n){
			r=mid;
		}
		else l=mid+1;
	}
	cout<<l<<endl;
}
