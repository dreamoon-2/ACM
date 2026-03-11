#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<ll , ll >
#define fi first
#define se second 

using namespace std;
const int N=1e4+5;
int n,m,num,a[N],head[N];
struct edge{
	int v,to,next;
}e[N<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
int main()
{
	int T,ans=0,x;
	cin>>T;
	while(T--){
		cin>>n;
		ans=0;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			cin>>x;
			ans+=max(0,a[i]-x);
		}
		cout<<ans+1<<endl; 
	}
	return 0;
}
