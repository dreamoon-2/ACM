#include<bits/stdc++.h>
#define int long long 
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair< int ,int >
#define fi first
#define se second
using namespace std;
const int N=1e6+5;
const int M=1e6+5;
int n,m,num,ans,sum;
int head[N],b[N],fa[N],zson[N];
struct edge{
    int to,next;
}e[N<<1];
inline void edd(int x,int y){
    e[++num].next=head[x];
    e[num].to=y;
    head[x]=num;
}
inline void dfs(int u,int t){
    fa[u]=t;
    if(!b[u]) zson[u]=1;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==t) continue;
        dfs(to,u);
        zson[u]+=zson[to];
    }
    int pd=0;
    if(!b[u]) return ;
    if(zson[u]&1&&!b[t]) zson[t]--,b[t]=1;
    //cout<<u<<' '<<zson[u]<<endl;
    ans+=(zson[u]+1)/2;
    zson[u]=0;
    //cout<<u<<' '<<ans<<endl;
}
inline void dfs2(int u,int t){
    b[u]=1;
    sum++;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(b[to]) continue;
        dfs2(to,u);
    }
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
    int T,x,y,beg;
    cin>>T;
    while(T--){
        cin>>n>>m;
        ans=0;
        fill(b,b+n+1,0);
        fill(fa,fa+n+1,0);
        fill(zson,zson+n+1,0);
        rep(i,1,m){
            cin>>x;
            b[x]=1;
            beg=x;
        }
        num=0;
        fill(head,head+n+1,0);
        rep(i,1,n-1){
            cin>>x>>y;
            edd(x,y);
            edd(y,x);
        }
        fa[beg]=0;
        dfs(beg,0);
        /*rep(i,1,n){
            cout<<i<<' '<<b[i]<<endl;
        }*/
        cout<<ans<<endl; 
       /* rep(i,1,n){
            if(!b[i]){
                sum=0;
                dfs2(i,i);
                ans+=(sum+1)/2;
            }
        }
        cout<<ans<<endl;*/
    }
}

/*
 5
 3 1
 1
 1 2
 1 3
 
 10 5
 1 2 3 4 5
 1 2
 1 3
 4 1
 1 5
 2 8
 3 9
 4 6
 5 7
 6 10
 
  
 4 1
 1
 1 2
 1 3
 1 4
 5 2
 3 1
 1 2
 1 3
 3 4
 3 5
 4 4
 1 4 2 3
 1 3
 1 4
 3 2
 */
