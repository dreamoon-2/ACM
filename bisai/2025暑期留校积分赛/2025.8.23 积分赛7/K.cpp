#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=x;i>=n;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define endl '\n'
#define PTT pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=4e5+5;
int n,m,num;
int head[N],b[N],dis[N];
struct edge{
	int to,next,v;
}e[N];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
queue< PTT > q;
signed main()
{
	int x,k,v,y,pd;
	cin>>n;
	rep(i,1,n-1){
		cin>>x>>y>>v;
		edd(x,y,v);
		edd(y,x,v);
	}
	int l=1,r=1e9+1,mid;
	while(l<r){
		mid=l+r>>1;
		fill(b+1,b+n+1,0);
		dis[1]=mid;
		q.push( PTT(1,0));
		pd=0;
		b[1]=1;
		while(!q.empty()){
			x=q.front().fi;
			y=q.front().se;
			q.pop();
			if(pd) continue;
			for(int i=head[x];i;i=e[i].next){
				int to=e[i].to;
				if(b[to]) continue;
				if(dis[x]>=e[i].v){
					if(y){
						l=mid+1;
					}
					else{
						r=mid;
					}
					pd=1;
				}
				dis[to]=e[i].v-dis[x];
				q.push(PTT(to,!y));
				b[to]=1;
			}
		}
		
		
		/*cout<<l<<' '<<r<<' '<<mid<<' '<<pd<<endl;
		rep(i,1,n){
				cout<<dis[i]<<' ';
			}
			cout<<endl;
			*/
			
		if(!pd){
			cout<<"YES"<<endl;
			rep(i,1,n){
				cout<<dis[i]<<' ';
			}
			break;
		}
		if(l==r&&pd){
			cout<<"NO"<<endl;
			break;
		}
	}
	return 0;
}
