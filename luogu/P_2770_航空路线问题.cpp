//来回两趟不能转向，每条边左城市向右城市连边，首尾点限流2其他1，MF为2有解
//要求经过最多的城市，可以拆点费用为-1跑MCMF，满流即路径
//注意特判1->n->1的情况，边为1会判定只跑一趟，边INF不好找路径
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
int n,m,num=1,tot,bg,ed,mincost;
int head[N],dis[N],b[N],now[N],a[N];
map<string ,int > mp;
struct edge{
	int next,to,cap,v;
}e[N<<2];
inline void eddn(int x,int y,int c,int v){
	e[++num]=(edge){head[x],y,c,v},head[x]=num;
    e[++num]=(edge){head[y],x,0,-v},head[y]=num;
}
inline int spfa(){ 
    queue<int > q;
	fill(dis+1,dis+ed+1,INF);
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
string city[N];
vector<int > ans;
inline void solve(){
    cin>>n>>m;
    string s,s1,s2;
    int pd=0;
    rep(i,1,n){
        cin>>s;
        mp[s]=i;
        city[i]=s;
        if(i==1||i==n) eddn(i*2,i*2+1,1,0);
        eddn(i*2,i*2+1,1,-1);
    }
    bg=0,ed=2*n+2;
    eddn(bg,2,INF,0);
    eddn(n*2+1,ed,INF,0);
    rep(i,1,m){
        cin>>s1>>s2;
        int x=mp[s1],y=mp[s2];
        if(x>y) swap(x,y);
        if(x==1&&y==n){
            pd=1;
        }
        //cout<<x<<' '<<y<<endl;
        eddn(x*2+1,y*2,1,0);
    }
    int maxflow=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    if(maxflow==2){
        cout<<-mincost<<endl;
    }
    else{
        if(pd){
            cout<<2<<endl<<city[1]<<endl<<city[n]<<endl<<city[1]<<endl;
        }
        else
        cout<<"No Solution!"<<endl;
        return ;
    }
    pd=0;
    ans.push_back(1);
    for(int i=head[3];i;i=e[i].next){
        int to=e[i].to;
        if(to!=2&&!e[i].cap){
            int t=to+1;
            while(t!=n*2+1){
                ans.push_back(t/2);
                for(int j=head[t];j;j=e[j].next){
                    to=e[j].to;
                    if(!e[j].cap) t=to;
                }
                t++;
            }
            if(!pd){
                ans.push_back(n);
                for(int j : ans){
                    cout<<city[j]<<endl;
                }
                ans.clear();
                pd=1;
            }
            else{
                dep(j,ans.size()-1,0){
                    cout<<city[ans[j]]<<endl;
                }
                cout<<city[1]<<endl;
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
