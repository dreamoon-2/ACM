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
int head[N],b[N],a[N];
signed main(){
	int T,x,k,L,R,hp;
	cin>>T;
	while(T--){
		cin>>hp>>n;
		
		int v,l=1,r=n;
		int ans=n*2;
		while(l<=r){
			
			int mid=(l+r)>>1;
			x=n/mid,k=n%mid;
			v=mid*(mid+1)/2*x+k*(k+1)/2-(k?x:x-1);
			int sum=n+(k?x:x-1)+max(0ll,v-hp+1);
			if(sum<=ans){
				l=mid+1;
				ans=sum;
			}
			else r=mid-1;
			cout<<mid<<' '<<v<<' '<<sum<<' '<<l<<' '<<r<<endl;
		}
		cout<<ans<<endl;
	} 
 } 
