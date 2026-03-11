#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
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
	ll x,k,T,num,y,ans;
	cin>>T;
	while(T--){
		cin>>n;
		fill(d+1,d+n+1,0);
		fill(b+1,b+n+1,0);
		num=0;
		ans=0;
		rep(i,1,n-1){
			cin>>x>>y;
			l[i]=x;
			r[i]=y;
			b[x]++;
			b[y]++;
			/*add(x,y);
			add(y,x);*/
		}
		rep(i,1,n){
			if(b[i]==1) num++;
		}
		rep(i,1,n-1){
			if(b[l[i]]==1) d[r[i]]++;
			if(b[r[i]]==1) d[l[i]]++;
		}
		rep(i,1,n){
			ans=max(ans,d[i]);
		}
		if(n==2) cout<<'0'<<endl;
		else
		cout<<num-ans<<endl;
	}
	return 0;
}

