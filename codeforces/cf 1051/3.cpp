#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define int long long
#define PTT pair< int ,int >

#define fi first
#define se second
#define endl '\n'
#define ENDL cout<<endl
using namespace std;
const int N=1e6+5;
const int M=1e6+5;
int n,m,num,sum;
int head[N],b[N],d[N],ent[N];
int ne[N],he[N],num2,ans[N];
struct edge{
    int to,next;
}e[N<<1];
inline void edd(int x,int y){
    e[++num].next=head[x];
    e[num].to=y;
    head[x]=num;
}
int a[N];
queue< PTT > q;

signed main()
{
	/*ios::sync_with_stdio(false);
	cin.tie(0);*/
	int T,x,y,l,r;
	cin>>T;
	while(T--){
		cin>>n;
		num=0;
		fill(head,head+n+1,0);
		fill(d,d+n+1,0);
		fill(he,he+n+1,0);
		fill(ne,ne+n+1,0);
		fill(ent,ent+n+1,0);
		rep(i,1,n-1){
			cin>>x>>y>>l>>r;
			if(l>r){
				edd(x,y);
				ent[y]++;
			}
			else{
				edd(y,x);
				ent[x]++;
			}
		}
		
		rep(i,1,n){
			if(!ent[i]) q.push(PTT(i,1));
		}
		cout<<q.size()<<endl;
		while(!q.empty()){
			int u=q.front().fi,v=q.front().se;
			q.pop();
			d[u]=v;
			cout<<u<<endl; 
			for(int i=head[i];i;i=e[i].next){
				int to=e[i].to;
				ent[to]--;
				cout<<to<<' '<<ent[to]<<endl;
				if(!ent[to]){
					q.push(PTT(to,v+1));
				}
			}	
		}
		rep(i,1,n){
			ne[i]=he[d[i]];
			he[d[i]]=i;
		}
		int t=n;
		rep(i,1,n){
			for(int j=he[i];j;j=ne[j]){
				ans[j]=t;
				t--;
			}
		}
		rep(i,1,n){
			cout<<ans[i]<<' ';
		}
		ENDL;
	}
}
