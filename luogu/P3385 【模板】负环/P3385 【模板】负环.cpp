#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N =2e3+5;
const int M =3e4+5;
const int MAXN = 1e9;
int head[N],dis[N],n,m,T,cnt[N],num,b[N];
struct edge{
	int to,next,v;
}e[M];
inline void add(int x,int y,int v)
{
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
inline void eclear()
{
	for(int i=1;i<=num;i++){
		e[i].to=e[i].v=e[i].next=0;
	}
	fill(head,head+n+1,0);
	num=0;
}
queue< int > q;
inline int spfa(int beg){
	fill(dis,dis+n+1,MAXN);
	fill(b,b+n+1,0);
	fill(cnt,cnt+n+1,0);
	dis[beg]=0;
	q.push(beg);
	int pd=0;
	while(!q.empty()){
		
		int x=q.front();
		q.pop();
		//cout<<x<<' '<<dis[x]<<endl;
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
int main()
{
	int x,y,v;
	cin>>T;
	while(T--){
		cin>>n>>m;
		eclear();
		for(int i=1;i<=m;i++){
			cin>>x>>y>>v;
			add(x,y,v);
			if(v>=0) {
				add(y,x,v);
			}
		}
		if(spfa(1)){
			cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
	}
	return 0;
}
