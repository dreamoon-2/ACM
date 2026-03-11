#include<bits/stdc++.h>
using namespace std;
int n,m,dis[100005],head[100005],b[100005];
int num;
struct edge{
	int v,next,to;
}a[200005];
void add(int x,int y,int v){
	a[++num].next=head[x];
	a[num].v=v;
	a[num].to=y;
	head[x]=num;
}
struct node{
	int t,v;
	bool operator < (const node &x) const{
		return x.v<v;
	}
};
priority_queue<node > q;
int main()
{
	int x,y,t,v;
	node k;
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>n>>m>>t;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		add(x,y,v);
	}
	fill(dis+1,dis+n+1,1e9);
	dis[t]=0;
	q.push((node){t,0});
	while(!q.empty()){
		k=q.top();
		q.pop();
		if(b[k.t]) continue;
		b[k.t]=1;
		for(int i=head[k.t];i;i=a[i].next){
			if(dis[k.t]+a[i].v<dis[a[i].to]){
				dis[a[i].to]=dis[k.t]+a[i].v;
				q.push((node){a[i].to,dis[a[i].to]});
			}
			
		}
	}
	for(int i=1;i<=n;i++){
		cout<<dis[i]<<' ';
	}
	return 0;
}
