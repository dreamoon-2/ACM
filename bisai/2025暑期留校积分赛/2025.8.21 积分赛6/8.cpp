#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<#x<<' '<<x<<endl
#define endl '\n'
using namespace std;
const int N=3e5+5;
int T,n,m;
struct node{
	int op,l,r;
}a[N];
int b[N<<2],c[N<<2],d[N<<2];
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,y,k,t,num,nn,sit,ans;
	cin>>T;
	while(T--){
		cin>>t>>n>>m;
		num=0;
		fill(c+1,c+m*2+1,0);
		fill(d+1,d+m*2+1,0);
		fill(b+1,b+m*2+1,0);
		rep(i,1,m){
			cin>>a[i].op>>a[i].l>>a[i].r;
			b[++num]=a[i].l;
			a[i].r++;
			b[++num]=a[i].r;
		}
		sort(b+1,b+num+1);
		nn=unique(b+1,b+num+1)-(b+1);
		rep(i,1,m){
			a[i].l=lower_bound(b+1,b+nn+1,a[i].l)-b;
			a[i].r=lower_bound(b+1,b+nn+1,a[i].r)-b;
			if(a[i].op){
				c[a[i].l]++;
				c[a[i].r]--;
			}
			else{
				d[a[i].l]++;
				d[a[i].r]--;
			}
			
		}
		num=sit=ans=0;
		rep(i,1,nn){
			//cout<<i<<' '<<b[i]<<' '<<c[i]<<' '<<sit<<' '<<num<<endl;
			if(sit){
				ans+=num*(b[i]-b[i-1]);
			}
			sit+=d[i];
			num+=c[i];
			//cout<<ans<<endl;			
		}
		cout<<ans<<endl;
	}
	
	
	return 0;
	
}
