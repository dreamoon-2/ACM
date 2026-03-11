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
struct edge{
	int to,next;
}e[N<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
signed main(){
	int T,x,ans=0;
	cin>>T;
	string s;
	while(T--){
		cin>>n;
		cin>>s;
		a[0]=b[0]=ans=0;
		rep(i,0,n-1){
			if(s[i]=='a'){
				a[++a[0]]=i;
			}
			else b[++b[0]]=i;
		}
		if(a[0]&1){
			int t=a[0]/2+1;
			rep(i,1,a[0]) if(i!=t) ans+=abs(a[i]-a[t])-abs(i-t);
		}
		else{
			int t=a[0]/2;
			rep(i,1,a[0])  if(i!=t) ans+=abs(a[i]-a[t])-abs(i-t);
			t=a[0]/2+1;
			int sum=0;
			rep(i,1,a[0]) if(i!=t) sum+=abs(a[i]-a[t])-abs(i-t);
			ans=max(sum,ans);
			//cout<<t<<' '<<ans<<' '<<sum<<endl;
		}
		int anss=ans;
		ans=0;
		if(b[0]&1){
			int t=b[0]/2+1;
			rep(i,1,b[0]) if(i!=t) ans+=abs(b[i]-b[t])-abs(i-t);
		}
		else{
			int t=b[0]/2;
			rep(i,1,b[0]) if(i!=t) ans+=abs(b[i]-b[t])-abs(i-t);
			t=b[0]/2+1;
			int sum=0;
			rep(i,1,b[0]) if(i!=t) sum+=abs(b[i]-b[t])-abs(i-t);
			ans=min(sum,ans);
			//cout<<t<<' '<<ans<<' '<<sum<<endl;
		}
		cout<<min(anss,ans)<<endl;
	} 
 } 
