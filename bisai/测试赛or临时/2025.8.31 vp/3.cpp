#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int , int >
#define fi first
#define se second
#define endl '\n'
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N=1e6+5;
int n,m,num;
struct node{
	int l,r;
}a[N<<1];
int b[N<<1],c[N<<1];
signed main()
{
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		fill(c+1,c+1+(n<<1),0);
		rep(i,1,n){
			cin>>a[i].l>>a[i].r;
			a[i].r++;
			b[i*2-1]=a[i].l;
			b[i*2]=a[i].r;
		}
		sort(b+1,b+n*2+1);
		int nn=unique(b+1,b+1+(n<<1))-b-1;
		rep(i,1,n*2){
			a[i].l=lower_bound(b+1,b+nn+1,a[i].l)-b;
			a[i].r=lower_bound(b+1,b+nn+1,a[i].r)-b;
			c[a[i].l]++;
			c[a[i].r]--; 
		}
		int sit=0,ans=0,pd=0;
		rep(i,1,nn){
			cout<<i<<' '<<b[i]<<' '<<c[i]<<' '<<sit<<endl; 
			if(sit>b[i]-b[i-1]){
				pd=1;
			}
			sit+=c[i];
			ans+=b[i]-b[i-1]-sit;
		}
		if(pd) cout<<'0'<<endl;
		else if(ans&1) cout<<'1'<<endl;
		else cout<<'0'<<endl;
	}
	
	return 0;
 } 
