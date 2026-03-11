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
struct node{
	int r,l,x;
}a[N];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	int k,T,ans,x,y;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i].x;
			a[i].l=i-1;
			a[i].r=i+1;
		}
		a[1].l=n;
		a[n].r=1;
		int t=1;
		ans=0;
		while(a[t].l!=t){
			if(a[a[t].l].x>=a[t].x&&a[a[t].r].x>=a[t].x){
				if(a[a[t].l].x<a[a[t].r].x){
					a[a[t].l].r=a[t].r;
					a[a[t].r].l=a[t].l;
					t=a[t].l;
					ans+=a[t].x;
				}
				else{
					a[a[t].l].r=a[t].r;
					a[a[t].r].l=a[t].l;
					t=a[t].r;
					ans+=a[t].x;
				}
			//	cout<<t<<' '<<ans<<endl; 
			}
			else t=a[t].r;
		}
		cout<<ans<<endl;
	} 
}
