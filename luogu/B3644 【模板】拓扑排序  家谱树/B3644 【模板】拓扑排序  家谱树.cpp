#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<int ,int >
#define fi first
#define se second

using namespace std;
const int N=100+5;
int n,m,num;
int head[N],b[N],in[N];
struct edge{
	int to,next;
}e[N*N];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
queue<int > q;
queue<int > ansq;
int main()
{
	int x;
	cin>>n;
	rep(i,1,n){
		cin>>x;
		while(x){
			edd(i,x);
			in[x]++;
			cin>>x;
		}
	}
	rep(i,1,n){
		if(!in[i]) q.push(i);
	}
	while(!q.empty()){
		int x=q.front();
		q.pop();
		ansq.push(x);
		for(int i=head[x];i;i=e[i].next){
			int to=e[i].to;
			in[to]--;
			if(!in[to]) q.push(to);
		}
	}
	while(!ansq.empty()){
		cout<<ansq.front()<<' ';
		ansq.pop();
	}
	return 0;
}
