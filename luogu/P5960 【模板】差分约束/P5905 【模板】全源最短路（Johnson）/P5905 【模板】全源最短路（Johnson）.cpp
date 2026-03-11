#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll head[60005],dis[60005],b[60005],h[60005],cnt[60005];
int n,m;
struct edge{
	int v,to,next;
}a[60005];
int num;
inline void add(int x,int y,int v){
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
struct node{
	ll t,v;
	bool operator < (const node &x) const {
		return x.v<v;
	}
};
priority_queue<node > q2; 
queue<int > q;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	ll x,y,v,tag=0;
	ll sum=0;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		add(x,y,v);
	}
	for(int i=1;i<=n;i++) add(0,i,0);
	fill(h+1,h+n+1,1e16);
	q.push(0);
	while(!q.empty()){//SPFA寻找0点到所有点的最短路 
		x=q.front();
		q.pop();
		b[x]=0;
		for(int i=head[x];i;i=a[i].next){
			if(h[x]+a[i].v<h[a[i].to]){
				h[a[i].to]=h[x]+a[i].v;
				cnt[a[i].to]=cnt[x]+1;
				if(!b[a[i].to]) {
					q.push(a[i].to);
					b[a[i].to]=1;
				}
				if(cnt[a[i].to]==n+1){
					tag=1;
				}
			}
		}
		if(tag) break;
	}
	for(int i=1;i<=n;i++){
		for(int j=head[i];j;j=a[j].next){
			a[j].v+=h[i]-h[a[j].to];//修改边权使其非负 
		}
	}
	if(!tag){//dijkstra
		node k;
		for(int i=1;i<=n;i++){
			fill(dis+1,dis+n+1,1e16);
			fill(b+1,b+n+1,0);
			dis[i]=0;
			q2.push((node){i,0});
			while(!q2.empty()){
				k=q2.top();
				q2.pop();
				if(b[k.t]) continue;
				b[k.t]=1; 
				for(int i=head[k.t];i;i=a[i].next){
					if(dis[k.t]+a[i].v<dis[a[i].to]){
						dis[a[i].to]=dis[k.t]+a[i].v;
						q2.push((node){a[i].to,dis[a[i].to]});
					}
				}
			}
			sum=0;
			for(int j=1;j<=n;j++){
				if(!b[j]) sum+=1e9*j;
				else sum+=(dis[j]-h[i]+h[j])*j;
				//cout<<dis[j]-h[i]+h[j]<<' ';
			}
			cout<<sum<<endl;
		}
	}
	else {
		cout<<"-1"<<endl;
	}
	
	return 0;
}
