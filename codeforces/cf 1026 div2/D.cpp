#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int, int >
#define ls t<<1
#define rs t<<1|1
using namespace std;
const int N =2e5+5;
const int M =3e5+5;
ll a[N],b[N],head[M],num,n,m;
struct edge{
	ll to,next,v;
}e[M];
inline void add(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
struct node{
	ll pos,mn,s;
};
queue<node > q;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	ll T,n,l=0,r,pd=0,d,h,k=0,ans=0,xx,y,v;
	node x;
	string s;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=m;i++){
			cin>>xx>>y>>v;
			add(xx,y,v);
		}
		
		q.push((node){1,0,a[1]});
		ans=1e9+5;
		pd=0;
		while(!q.empty()){
			x=q.front();
			q.pop();
			if(x.pos==n){
				pd=1;
				ans=min(ans,x.mn);
			}
			for(int i=head[x.pos];i;i=e[i].next){
				if(x.s>=e[i].v&&(b[e[i].to]&&e[i].v<b[e[i].to]||!b[e[i].to])){
					b[e[i].to]=max(e[i].v,x.mn);
					q.push((node){e[i].to,max(e[i].v,x.mn),x.s+a[e[i].to]});
				}
				
			}
		}
		if(pd) cout<<ans<<endl;
		else cout<<"-1"<<endl;
		fill(head+1,head+m+1,0);
		num=0;
	}
	return 0;
}
