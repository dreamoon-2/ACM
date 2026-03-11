//多的仓库视为源，缺的仓库视为汇
//根据距离设定费用跑MCMF就行

//不过还有贪心的写法，
//首先每个数改为与均值的差
//若不为环形，答案为每个数前缀和的绝对值之和（即实际上从左到右两个数交换数的绝对值）
//环形则有一性质，至少存在相邻的两个数不交换，则可以破环为链
//假设破坏的点为k，则前缀和变为s[i]-s[k]
//当s[k]取中位数时，绝对值求和最小
//代码详见底部
#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PII pair<int ,int >
#define fi first
#define se second
using namespace std;
const int N=205+5;
const int INF=LLONG_MAX;
int n,m,num=1,tot,bg,ed,mincost,maxflow;
int head[N],dis[N],b[N],now[N],a[N];
struct edge{
	int next,to,cap,v;
}e[N*N];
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
inline void solve()
{
    cin>>n;
    int sum=0;
    bg=0,ed=n+1;
    rep(i,1,n){
        cin>>a[i];
        sum+=a[i];
    }
    sum/=n;
    rep(i,1,n){
        a[i]-=sum;
        //cout<<a[i]<<' ';
        if(a[i]>=0) eddn(bg,i,a[i],0);
        else eddn(i,ed,-a[i],0);
    }
    //cout<<endl;
    rep(i,1,n){
        rep(j,1,n){
            if(a[i]>=0&&a[j]<0) eddn(i,j,INF,min(n-abs(i-j),abs(i-j)));
        }
    }
    int maxflow=0;
    while(spfa()){
        maxflow+=dfs(bg,INF);
    }
    cout<<mincost<<endl;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
    solve();
}
/*
#include<bits/stdc++.h>
#define il inline
#define ll long long
using namespace std;
const int N=105;
ll n,a[N],sum,s[N];
int main()
{
    ios::sync_with_stdio(0);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i],sum+=a[i];
    sum/=n;
    for(int i=1;i<=n;i++)a[i]-=sum,s[i]=s[i-1]+a[i];
    sort(s+1,s+n+1);
    sum=0;
    for(int i=1;i<=n;i++)sum+=abs(s[n/2+1]-s[i]);
    cout<<sum;
    return 0;
}

*/