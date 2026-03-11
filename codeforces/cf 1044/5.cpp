#include<bits/stdc++.h>
#define ll long long
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define dbg(x) cout<<#x<<' '<<x<<endl
#define PTT pair<int ,int >
#define fi first
#define se second
#define endl '\n'

using namespace std;
const int N=4e5+5;
int n,m,num;
queue< PTT > q;
int head[N],b[N],dis[N],d[N];
struct edge{
    int to,next;
}e[N<<1];
inline void edd(int x,int y){
    e[++num].next=head[x];
    e[num].to=y;
    head[x]=num;
}
inline void dfs(int fa,int u){
	int cnt=0;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==fa) continue;
        dfs(u,to);
    }
    if(b[u]) return ;
    for(int i=head[u];i;i=e[i].next){
    	int to=e[i].to;
    	if(to==fa) continue;
    	if(!b[to]) cnt++;
	}
    if(cnt>=3) b[u]=1,q.push(PTT(2,u));
    else if(cnt==2&&!b[fa]&&fa!=u) b[fa]=1,q.push(PTT(2,fa));
}
inline void dfs2(int fa,int u){
	q.push(PTT(1,u));
	b[u]=1;
    for(int i=head[u];i;i=e[i].next){
        int to=e[i].to;
        if(to==fa||b[to]) continue;
        dfs2(u,to);
    }
}
signed main()
{
    int T,x,t,k,v,y;
    cin>>T;
    while(T--){
        cin>>n;
        num=0;
        fill(b+1,b+n+1,0);
        fill(d+1,d+n+1,0);
        fill(head+1,head+n+1,0);
        rep(i,1,n-1){
            cin>>x>>y;
            edd(x,y);
            edd(y,x);
        }
        dfs(1,1);
        
        rep(i,1,n){
            if(b[i]){
                q.push(PTT(1,i));
            }
        }
        /*rep(i,1,n) cout<<d[i]<<' ';
        cout<<endl;*/
        rep(i,1,n){
            if(b[i]) continue;
            int cnt=0;
            for(int j=head[i];j;j=e[j].next){
            	int to=e[j].to;
				if(!b[to]) cnt++; 
			}
            if(cnt<=1){
           		dfs2(i,i);
			}
            
        }
        
        cout<<q.size()<<endl;
        while(!q.empty()){
            cout<<q.front().fi<<' '<<q.front().se<<endl;
            q.pop();
        }
    }
    return 0;
}
