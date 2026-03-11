#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N =+5;
const int M =+5;
int n,m,head[N],b[N],cnt[N],num,k;
double dis[N];
struct node{
	int op,x,y;
	double v;
}a[M];
struct edge{
	int to,next;
	double v;
}e[M];
inline void add(int x,int y,double v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
queue<int > q;
inline int spfa(int beg){
	int x,pd=0;
	for(int i=1;i<=n;i++){
		dis[i]=-1e9;
		cnt[i]=b[i]=0;
	}
	dis[beg]=0;
	q.push(beg);
	while(!q.empty()){
		x=q.front();
		q.pop();
		if(pd) continue;
		b[x]=0;
		for(int i=head[x];i;i=e[i].next){
			int to=e[i].to;
			if(dis[x]+e[i].v<dis[to]){
				dis[to]=e[i].v+dis[x];
				if(!b[to]) q.push(to);
				b[to]=1;
				cnt[to]=cnt[x]+1;
				if(cnt[to]==n+2){
					pd=1;
					break;
				}
			}
		}
	}
	return pd;
}
int main()
{
	double v,l,r;
	int x,y,op;
	cin>>n>>m>>k;
	for(int i=1;i<=m;i++){
		cin>>op>>x>>y>>v;
		a[i]={op,x,y,v};
	}
	l=0,r=1e9;
	while(r>l){
		int mid=l+r>>1;
		num=0;
		fill(head,head+n+1,0);
		for(int i=1;i<=m;i++){
			if(op==1){
				add(x,y,v+mid); 
			}
		}
	} 
	return 0;
}
