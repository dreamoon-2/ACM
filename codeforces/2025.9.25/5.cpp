#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=2e5+5;
const int M=+5;
int n,m,num;
int head[N],b[N],a[N],d[N],e[N];
signed main(){
	int T,x,k,L,R;
	cin>>T;
	while(T--){
		cin>>n>>k>>L>>R;

		rep(i,1,n){
			cin>>a[i];
			b[i]=a[i];
		}
		sort(b+1,b+n+1);
		int nn=unique(b+1,b+n+1)-b-1;
		rep(i,1,n){
			a[i]=lower_bound(b+1,b+nn+1,a[i])-b;
		}
		int l=1,r=1,beg=1,numl=0,numr=0,ans=0;
		for(int i=1;i<=n;i++){
			if(!d[a[i]]){
				numl++;
			}
			d[a[i]]++;
			while(numl>=k){
				
				if(d[a[l]]==1&&numl==k) break;
				d[a[l]]--;
				if(!d[a[l]]) numl--;
				l++;
			}
			
			if(!e[a[i]]){
				numr++;
			}
			e[a[i]]++;
			while(numr>k){
				e[a[r]]--;
				if(!e[a[r]]) numr--;
				r++;
			}
			int ll,rr;
			
			if(numl==k){
				ll=min(l,i-L+1);
				rr=max(r,i-R+1);
				ans+=max(ll-rr+1,0ll);
			}
			//cout<<ans<<' '<<ll<<' '<<rr<<endl;
		}
		fill(e,e+n+1,0);
		fill(d,d+n+1,0);
		cout<<ans<<endl;
	} 
 } 
