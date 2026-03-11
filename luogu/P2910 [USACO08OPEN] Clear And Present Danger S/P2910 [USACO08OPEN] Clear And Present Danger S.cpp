#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m,num,head[100005],dis[105][105],b[105],d[100005];
struct edge{
	int next,to,v;
}a[100005];
inline void add(int x,int y,int v){
	a[++num].next=head[x];
	a[num].to=y;
	a[num].v=v;
	head[x]=num;
}
struct node{
	int t,v;
	bool operator < (const node &x) const {
		return x.v<v;
	} 
};
priority_queue< node > q;
void dij(int t){
	int x;
	fill(dis[t],dis[t]+n+1,1e9);
	fill(b,b+n+1,0);
	dis[t][t]=0;
	q.push((node){t,0});
	while(!q.empty()){
		x=q.top().t;
		q.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=a[i].next){
			if(dis[t][x]+a[i].v<dis[t][a[i].to]){
				dis[t][a[i].to]=a[i].v+dis[t][x];
				q.push((node){a[i].to,dis[t][a[i].to]});
			}
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int x,sum=0;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>d[i];
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>x;
			if(i!=j){
				add(i,j,x);
			}
		}
	}
	for(int i=1;i<=n;i++) dij(i);
	for(int i=2;i<=m;i++){
		sum+=dis[d[i-1]][d[i]];
	}
	cout<<sum<<endl;
}
