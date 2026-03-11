#include<bits/stdc++.h>
#define ll long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
const int N =4e5+5;
using namespace std;
int a[N],b[N],c[N],d[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll n,m,x,pd,T,ans,nn,y,tag;
	cin>>T;
	while(T--){
		cin>>n;
		ans=tag=0;
		b[0]=0;
		
		rep(i,1,n){
			cin>>a[i]>>c[i];
			if(a[i]==c[i]) tag++;
			b[++b[0]]=a[i];
			b[++b[0]]=c[i];
		}
		sort(b+1,b+b[0]+1);
		nn=unique(b+1,b+b[0]+1)-b-1;
		int i=1,j=1;
		while(i<=n&&j<=n){
			x=lower_bound(b+1,b+nn+1,a[i])-b;
			y=lower_bound(b+1,b+nn+1,c[j])-b;
			if(x==y&&!d[x]){
				ans++;
				d[x]=1;
			}
			
			if(i==n&&j==n){
				break;
			}
			else if(i==n) j++;
			else if(j==n) i++;
			else if(x<y) i++;
			else j++;
		}
		fill(d,d+nn+1,0);
		if(!n) cout<<'1'<<endl;
		else
		cout<<nn+ans-tag<<endl;
	}
	return 0;
}
