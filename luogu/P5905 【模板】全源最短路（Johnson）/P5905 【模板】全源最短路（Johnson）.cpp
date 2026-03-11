#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dbg(x) cout<<#x<<' '<<x<<endl;
using namespace std;
const int N =3e3+5;
const int M =6e3+5;
ll n,m,num;
ll b[N],cnt[N],dis[N],h[N],head[M+N];
struct edge{
	int to,v,next;
}e[M+N];
struct node{
	int t,v;
	bool operator  < (const node &x) const {
		return x.v<v;
	} 
};

priority_queue<node > q2;
queue<int > q;

inline void add(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}

inline int spfa(int beg){
	fill(h+1,h+n+1,1e16);
	q.push(beg);
	int tag=0;
	while(!q.empty()){
		int t=q.front();
		q.pop();
		b[t]=0;
		for(int i=head[t];i;i=e[i].next){
			if(h[t]+e[i].v<h[e[i].to]){
					h[e[i].to]=h[t]+e[i].v;
					cnt[e[i].to]=cnt[t]+1;
					if(!b[e[i].to]) q.push(e[i].to);
					b[e[i].to]=1;
					if(cnt[e[i].to]==n+2) tag=1;
			}
		}
		if(tag) break;
	}
	if(tag) return 1;
	else return 0;
}

inline void dij(int beg){
	fill(dis+1,dis+n+1,1e16);
	fill(b+1,b+n+1,0); 
	dis[beg]=0;
	int x;
	q2.push((node){beg,0});
	while(!q2.empty()){
		x=q2.top().t;
		q2.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=e[i].next){
			if(dis[e[i].to]>dis[x]+e[i].v){
				dis[e[i].to]=dis[x]+e[i].v;
				q2.push((node){e[i].to,dis[e[i].to]});
			}
		}
	}
}

int main()
{
	ll x,k,t,v,l,sum,y;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		add(x,y,v);
	}
	rep(i,1,n) add(0,i,0); 
	if(spfa(0)){
		cout<<"-1"<<endl;
	}
	else{
		rep(i,1,n) {
			for(int j=head[i];j;j=e[j].next){
				e[j].v+=h[i]-h[e[j].to];
				//dbg(e[j].v);
			}
		}
		rep(i,1,n){
			dij(i);
			sum=0;
			rep(j,1,n){
				if(!b[j]) sum+=1e9*j;
				else sum+=(dis[j]-h[i]+h[j])*j;
			}
			cout<<sum<<endl;
		}
	}
	return 0;	
}
