#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair<int ,int >
#define fi firat
#define se second
#define dbg(x) cout<<<#x<<' '<<endl
using namespace std;
const int N=2e5+5;
int d[N];
struct segment1{
	int dex,l,r;
	bool operator < (const segment1 &k) const {
		return l+r<k.l+k.r;
	}
}a[N];
int n,m;
signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		int ans=0;
		rep(i,1,n){
			cin>>a[i].l>>a[i].r;
			a[i].dex=i;
			ans+=a[i].r-a[i].l;
			ans+=a[i].r;
		}
		sort(a+1,a+n+1);
		int mid=n/2;
		rep(i,1,mid){
			ans-=a[i].l+a[i].r;
		}
		int x=0;
		if(n&1){
			
			rep(i,1,n){
				if(i<=mid)
				x=max(x,ans+a[i].l-a[mid+1].l-a[mid+1].r);
				else x=max(x,ans-a[i].r);
			}
			ans=x;
		}
		
		cout<<ans<<endl;
	}
}
