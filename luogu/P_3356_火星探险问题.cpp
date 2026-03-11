//p4012深海机器人类似，不过要输出跑图路径
//找流量小于初始流量的边dfs即可，小心细节处理，比如因为拆点的两倍数值，走第一步后循环处理后续边时对第一步变量的留存

#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
const int INF=LLONG_MAX;
int n,m,num=1,tot,bg,ed,mincost,P,Q;
int head[N],dis[N],b[N],now[N];
struct edge{
	int next,to,cap,v;
}e[N];
inline void eddn(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
    e[++num]=(edge){head[y],x,0,-v},head[y]=num;
}
inline int spfa(){ 
    queue<int > q;
	fill(dis,dis+ed+1,INF);
	q.push(bg);
	dis[bg]=0;
	now[bg]=head[bg];
	while(!q.empty()){
		int u=q.front();
		q.pop();
		b[u]=0;
		for(int i=head[u];i;i=e[i].next){
			int to=e[i].to;
			if(e[i].cap&&dis[u]+e[i].v<dis[to]){
				dis[to]=dis[u]+e[i].v;
				now[to]=head[to];
				if(!b[to]){
					b[to]=1;
					q.push(to);
				}
			}
		}
	}
	return dis[ed]!=INF;
}
inline int dfs(int u,int sum){
	if(u==ed) return sum;
	b[u]=1; 
	int res=0;
	for(int i=now[u];i&&sum;i=e[i].next){
		now[u]=i;
		int to=e[i].to;
		if(!b[to]&&e[i].cap&&dis[to]==dis[u]+e[i].v){
			int x=dfs(to,min(e[i].cap,sum));
			if(!x) dis[to]=INF; 
			e[i].cap-=x;
			e[i^1].cap+=x;
			sum-=x;
			res+=x;
			mincost+=x*e[i].v;
		}
	}
	b[u]=0;
	return res;
}
inline int tp(int x,int y){
    return (x-1)*m+y;
}
inline PII dvd(int u){
    return PII((u-1)/m+1,(u-1)%m+1);
}
inline void solve(){
    int k,x,y;
    cin>>k>>m>>n;
    bg=0,ed=n*m*2+2;
    rep(i,1,n){
        rep(j,1,m){
            cin>>x;
            if(!x){
                eddn(tp(i,j)<<1,tp(i,j)<<1|1,INF,0);
            }
            else if(x==2){
                eddn(tp(i,j)<<1,tp(i,j)<<1|1,1,-1);
                eddn(tp(i,j)<<1,tp(i,j)<<1|1,INF,0);
            }
            if(j>1) eddn(tp(i,j-1)<<1|1,tp(i,j)<<1,INF,0);
            if(i>1) eddn(tp(i-1,j)<<1|1,tp(i,j)<<1,INF,0);
        }
    }
    eddn(bg,tp(1,1)<<1,k,0);
    eddn(tp(n,m)<<1|1,ed,INF,0);
    int maxflow=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    int t=tp(1,1),p=1;
    for(int i=head[t<<1|1];i;i=e[i].next){
        int to=e[i].to;
        if(to!=t*2){
            y=(to==4)?1:0;
            k=to;
            while(e[i].cap<INF){
                cout<<p<<' '<<y<<endl;
                PII o=dvd(k/2);
                //cout<<o.fi<<'a'<<o.se<<endl;
                //cout<<INF-e[i].cap<<endl;
                e[i].cap++;
                e[i^1].cap--;
                int u=k;
                while(u!=n*m*2){
                    u++;
                    for(int j=head[u];j;j=e[j].next){
                        to=e[j].to;
                        if(to>u&&e[j].cap<INF){
                            e[j].cap++;
                            e[j^1].cap--;
                            break;
                        }
                    }
                    x=(to-u==1)?1:0;
                    u=to;
                    o=dvd(u/2);
                //cout<<o.fi<<' '<<o.se<<endl;
                    cout<<p<<' '<<x<<endl;
                }
                p++;
            }
        }
    }

}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    while(T--){
        solve();
    }
}
