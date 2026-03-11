#include<bits/stdc++.h>
#define PTT pair<int ,int >
using namespace std;
const int N =5e6+5;
int to[N],f[N],d[N],num,head[N],dis[N];
struct edge{
	int to,next;
}e[N];
inline void add(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
queue< PTT > q;
inline void bfs(int beg){
	q.push({beg,0});
	while(!q.empty()){
		auto x=q.front();
		q.pop();
		for(int i=head[x.first];i;i=e[i].next){
			d[e[i].to]=x.second+1;
			q.push({e[i].to,x.second+1});
		}
	}
}
inline int dfs(int x){
	int dep=0,t;
	if(!head[x]) return d[x];
	if(!e[head[x]].next){
		f[e[x].to]=f[x];
		return dfs(e[head[x]].to);
	}
	for(int i=head[x];i;i=e[i].next){
		f[e[i].to]=x;
		dis[x]=min(dfs(e[i].to),dis[x]);
	}
	return t;
}

int main()
{
	int n,m,T,x,y,op,pd,sum;
	cin>>T;
	for(int l=1;l<=T;l++){
		cin>>n;
		sum=0;
		for(int i=2;i<=n;i++){
			cin>>x;
			add(x,i);
		}
		bfs(1);
		dfs(1);
		fill(dis,dis+n+1,1e9);
		for(int i=1;i<=n;i++){
			if(!head[i]){
				if(dis[f[i]]<d[i]){
					sum+=dis[f[i]]-d[f[i]]+d[i]-d[f[i]];
				}
				else{
					sum+=d[i];
				}
			}
		}
		cout<<sum<<endl;
	}
	
	return 0;
}
