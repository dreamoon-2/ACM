//由题意可知给出n条路径，求DAG对应的最大覆盖
//转化为最小路径覆盖类问题
//每次增加一个点跑最小路径，第一次大于n的前一个方案就是答案
//路径记录可以扫每一个点的出边，满流即路径，记to[u]即可
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX;
int n,m,num=1,bg,ed,nn;
int head[N],dis[N],b[N],now[N],to[N],d[N],pd[N];
struct edge{
	int next,to,cap;
}e[N*2];
inline void eddn(int x,int y,int c){
	e[++num]=(edge){head[x],y,c},head[x]=num;
	e[++num]=(edge){head[y],x,0},head[y]=num;
}
inline int bfs()
{
	queue<int > q;
	fill(dis,dis+nn+1,0);
	dis[bg]=1;
	now[bg]=head[bg];
	q.push(bg);
	while(!q.empty()){
		int u=q.front();
		q.pop();
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&!dis[to]){
				now[to]=head[to];
				dis[to]=dis[u]+1;
				q.push(to);
				if(to==ed) return 1;
			}
		}
	}
	return 0;
}
inline int dfs(int u,int sum)
{
	if(u==ed) return sum;
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(e[i].cap&&dis[to]==dis[u]+1){
			int x=dfs(to,min(sum,e[i].cap));
			if(!x) dis[to]=0;
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
		}
	}
	return res;
}
vector<int > path[56]; 
inline void solve()
{
    cin>>n;
    int t=0;
    bg=0,ed=1,nn=1;
    int maxflow=0,ans=0;
    rep(i,1,1000){
        d[i]=i*i;
    }
    while(++t){
        
        eddn(bg,t<<1,1);
        eddn(t<<1|1,ed,1);
        for(int i=1;d[i]-t<t;i++){
            if(d[i]-t>0)
            eddn((d[i]-t)<<1,t<<1|1,1);
        }
        nn+=2;
        while(bfs()){
            maxflow+=dfs(bg,INF);
        }
        //cout<<t<<' '<<maxflow<<' '<<t-maxflow<<endl;
        if(t-maxflow>n){
            t--;
            cout<<t<<endl;
            pd[0]=1;
            rep(i,1,t){
                int x=i;
                if(!pd[x]){
                    while(!pd[x]){
                        cout<<x<<' ';
                        pd[x]=1;
                        x=to[x];
                    }
                    cout<<endl;
                }
            }
            break;
        }
        for(int i=1;i<=t;i++){
            for(int j=head[i*2];j;j=e[j].next){
                if(!e[j].cap) to[i]=e[j].to/2;
            }
        }
    }
}
signed main(){
	solve();
}
