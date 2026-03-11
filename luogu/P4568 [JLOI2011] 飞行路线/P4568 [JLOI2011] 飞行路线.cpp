#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e4 +5;
const int M = 5e4 +5;
const int K = 10 +5; 
const int MAXN = 1e9;
int n,m,num,head[N*K],dis[N*K],b[N*K],k;
struct edge{
	int to,next,v;
} e[M*K*6];
inline void add(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
struct node{
	int t,v;
	bool operator < (const node &p) const{
		return p.v<v;
	}
};
priority_queue< node > q;
inline void dij(int beg)
{
	int x,t;
	q.push((node){beg,0});
	fill(dis,dis+N*K,MAXN);
	dis[beg]=0;
	while(!q.empty()){
		
		x=q.top().t;
		q.pop();
		if(b[x]) continue;
		b[x]=1;
		for(int i=head[x];i;i=e[i].next){
			if(dis[x]+e[i].v<dis[e[i].to]){
				dis[e[i].to]=dis[x]+e[i].v;
				q.push((node){e[i].to,dis[e[i].to]});
			}
		}
		
	}
	
}
int main()
{
	
	int beg,end,x,y,v,t;
	cin>>n>>m>>k;
	cin>>beg>>end;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		add(x,y,v);
		add(y,x,v);
		for(int j=1;j<=k;j++){
			t=n*j;
			add(x+t,y+t,v);
			add(y+t,x+t,v);
			add(x+t-n,y+t,0);
			add(y+t-n,x+t,0);
		}
	}
	for(int i=0;i<k;i++){
		add(i*n+end,(i+1)*n+end,0);
	}
	dij(beg);
	/*for(int i=0;i<=k;i++){
		for(int j=0;j<n;j++){
			cout<<dis[i*n+j]<<' ';
		}
		cout<<endl;
	}*/
	cout<<dis[n*k+end];
	return 0;
}
