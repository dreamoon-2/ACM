#include<bits/stdc++.h>
using namespace std;
int head[100005],b[100005],d[100005],num;
struct edge{
	int next,to;
}a[100005];
inline void add(int x,int y){
	a[++num].next=head[x];
	a[num].to=y;
	head[x]=num;
}
queue<int > q;
int main()
{
	int n,m,x,t,k,st,maxn=0,ans;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>m;
		for(int j=1;j<=m;j++){
			cin>>x;
			add(i,x);
			b[x]=1;
		}
	}
	for(int i=1;i<=n;i++){
		if(!b[i]&&head[i]) {
			q.push(i);
			break;
		}
	}
	while(!q.empty()){
		x=q.front();
		q.pop();
		for(int i=head[x];i;i=a[i].next){
			q.push(a[i].to);
			d[a[i].to]=d[x]+1;
		}
	}
	for(int i=1;i<=n;i++){
		if(d[i]>maxn){
			maxn=d[i];
			ans=i;
		}
	}
	cout<<ans;
	return 0;
}
