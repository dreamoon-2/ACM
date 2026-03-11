#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N =5e3+5;
const int M =5e3+5;
const int MAXN = 1e9;
int n,m,head[N],num,b[N],dis[N],cnt[N];
struct edge{
	ll to,v,next;
}e[M+N];
inline void add(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
queue<int > q;
inline bool spfa(int beg)
{
	int pd=0;
	fill(dis,dis+n+1,MAXN);
	dis[beg]=0;
	q.push(beg);
	while(!q.empty()){
		int x=q.front();
		q.pop();
		if(pd) continue;
		b[x]=0;
		for(int i=head[x];i;i=e[i].next){
			if(dis[x]+e[i].v<dis[e[i].to]){
				if(!b[e[i].to]) q.push(e[i].to);
				b[e[i].to]=1;
				dis[e[i].to]=dis[x]+e[i].v;
				cnt[e[i].to]=cnt[x]+1;
				if(cnt[e[i].to]==n+1){
					pd=1;
					break;
				}
			}
		}
	}
	return pd;
}
int main(){
	int x,y,v;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>x>>y>>v;
		add(y,x,v);	
	}
	for(int i=1;i<=n;i++){
		add(0,i,0);
	}
	if(spfa(0)){
		cout<<"NO";
	}
	else{
		for(int i=1;i<=n;i++){
			cout<<dis[i]<<' ';
		} 
	}
	return 0;
}
