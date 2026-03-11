#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
using namespace std;
const int N =5e5+5;
int head[N],dis[N],cnt[N],num,max1,max2,b[N];
struct edge{
	int v,to,next;
}e[50005];
inline void add(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
queue<int > q; 

inline int dfs(int t){
	int x,maxn=0;
	for(int i=head[t];i;i=e[i].next){
		if(b[e[i].to]){
			x=max(b[t]-b[e[i].to]+1,dis[e[i].to]+b[t]-b[e[i].to]+1);
			maxn=max(maxn,x);
			if(x>max1){
				max2=max1;
				max1=x;
			}
			continue;
		}
		b[e[i].to]=b[t]+1;
		dis[e[i].to]=dfs(e[i].to);
	}
	return maxn;
}
int main(){
	int T,n,x,v,t,k,m,d,c,num,sum,s,y;
	cin>>T;
	while(T--){
		cin>>n>>m;
		max1=max2=0;
		rep(i,1,m){
			cin>>x>>y;
			add(x,y);
			add(y,x);
		}
		fill(b,b+n+1,0);
		rep(i,1,n){
			if(!b[i]){
				b[i]=1;
				dfs(i);
			}
		}
		if(max1==2) max2=1;
		else if(max1==0) max1=1;
		cout<<max1<<' '<<max2<<endl;
		fill(head,head+n+1,0);
	}
	return 0;
} 
