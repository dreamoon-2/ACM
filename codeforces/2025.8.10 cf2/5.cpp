#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
using namespace std;
const int N=1e6+5;
ll a[N],d[N],b[N],l[N],r[N],n;
/*struct edge{
	int to,next;
}e[N<<1];
inline void add(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}*/
int main()
{
	ll x,k,T,pd,num,y,ans;
	cin>>T;
	while(T--){
		pd=0;
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			cin>>b[i];
		}
		if(b[n]!=a[n]) pd=1;
		dep(i,n-1,1){
			if(a[i]!=b[i]&&((a[i]^a[i+1])!=b[i])&&((a[i]^b[i+1])!=b[i])){
				pd=1;
				break;
			}
		}
		if(pd) cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
	return 0;
}

