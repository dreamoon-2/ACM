#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=x;i>=n;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
int n,m,num;
int b[N<<1],c[N<<1],d[N<<1];
struct node{
	int l,r,v;
}a[N<<1];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int nn;
	cin>>n>>m;
	rep(i,1,n){
		cin>>a[i].l>>a[i].r>>a[i].v;
		b[(i<<1)-1]=a[i].l;
		a[i].r++;
		b[i<<1]=a[i].r;
	}
	sort(b+1,b+1+(n<<1));
	nn=unique(b+1,b+1+(n<<1))-b-1;
	rep(i,1,n*2){
		a[i].l=lower_bound(b+1,b+nn+1,a[i].l)-b;
		a[i].r=lower_bound(b+1,b+nn+1,a[i].r)-b;
		c[a[i].l]++;
		d[a[i].l]^=a[i].v;
		c[a[i].r]--;
		d[a[i].r]^=a[i].v;
	}
	/*rep(i,1,nn){
		cout<<c[i]<<' ';
	}
	cout<<endl;
	rep(i,1,nn){
		cout<<d[i]<<' ';
	}
	cout<<endl;*/
	int sit=0,x=0,ans=0,pd=0;
	rep(i,1,nn){
		if(sit>=m){
			ans=max(ans,x);
			pd=1; 
		}
		sit+=c[i];
		x^=d[i];
	}
	if(!pd) cout<<"-1"<<endl;
	else
	cout<<ans<<endl;
	return 0;
}
