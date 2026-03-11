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
	int T;
	cin>>T;
	while(T--){
		cin>>n;
		int t=1,ans=0,x,num=0;
			rep(i,1,n){
				cin>>a[i];
			}
			sort(a+1,a+n+1);
			for(int i=1;i<=n;i+=2){
				ans=max(a[i+1]-a[i],ans); 
			}
		cout<<ans<<endl;
	} 
 } 
