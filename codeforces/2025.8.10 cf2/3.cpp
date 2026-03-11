#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<ll , ll >
#define fi first
#define se second 

using namespace std;
const int N=2e5+5;
ll n,m,num,a[N],head[N],b[N];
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
	ll T,ans=0,x,k;
	cin>>T;
	while(T--){
		cin>>n>>k;
		ll pd=0;
		rep(i,1,n){
			cin>>a[i];
			a[i]%=k;
			a[i]=min(a[i],k-a[i]);
		}
		sort(a+1,a+n+1);
		rep(i,1,n){
			cin>>b[i];
			b[i]%=k;
			b[i]=min(b[i],k-b[i]);
		}
		sort(b+1,b+n+1);
		rep(i,1,n){
			if(a[i]!=b[i]) pd=1;
		}
		if(pd) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
	return 0;
}
