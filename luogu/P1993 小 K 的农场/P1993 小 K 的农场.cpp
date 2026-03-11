#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N =5e3+5;
const int M =5e3+5;
const int MAXN = 1e9;
struct edge{
	int to,next,v;
}e[M*2+N];
int n,m,num,head[N],dis[N],b[N],cnt[N];
inline void add(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
queue<int > q;
inline int spfa(int beg){
	int x,pd=1;
	fill(dis,dis+n+1,MAXN);
	fill(b,b+n+1,0);
	q.push(beg);
	dis[beg]=0;
	while(!q.empty()){
		x=q.front();
		q.pop();
		//cout<<x<<endl;
		if(!pd) continue;
		b[x]=0;
		for(int i=head[x];i;i=e[i].next){
			if(dis[x]+e[i].v<dis[e[i].to]){
				if(!b[e[i].to]) q.push(e[i].to);
				b[e[i].to]=1;
				dis[e[i].to]=dis[x]+e[i].v;
				cnt[e[i].to]=cnt[x]+1;
				if(cnt[e[i].to]==n+1){
					pd=0;
					break;
				}
			}
		}
	}
	return pd;
}
int main()
{
	int x,y,v,op;
	cin>>n>>m;
	for(int i=1;i<=m;i++){
		cin>>op>>x>>y;
		if(op==1){
			cin>>v;
			add(y,x,-v);
		}
		else if(op==2){
			cin>>v;
			add(x,y,v);
		}
		else {
			add(x,y,0);
			add(y,x,0);
		}
	}
	for(int i=1;i<=n;i++) add(0,i,0);
	if(spfa(0)){
		cout<<"Yes"<<endl;
	}
	else cout<<"No"<<endl;
	return 0;
}
