#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=n;i--)
#define endl '\n'
#define PII pair<int ,int >
#define fi first 
#define se second 
using namespace std;
const int N=12;
int n,m,num,tot,p;
int vis[12][12][1<<14],d[12][12][12][12],c[12][12],dx[5]={-1,0,1,0},dy[5]={0,1,0,-1};
struct node{
    int x,y,key,t;
};
queue<node> q;
inline int bfs(int sx,int sy){
    q.push((node){sx,sy,c[sx][sy],0});
    while(!q.empty()){
        node k=q.front();
        q.pop();
        int x=k.x,y=k.y,key=k.key,t=k.t;
        //cout<<x<<' '<<y<<' '<<key<<' '<<t<<endl;
        if(x==n&&y==m) return t;
        rep(i,0,3){
            int tox=x+dx[i],toy=y+dy[i];
            int door=d[x][y][tox][toy];
            if(tox<1||toy<1||tox>n||toy>m||door==-1||(door>0&&!(key&(1<<(door-1))))){
                continue;
            }
            if(!vis[tox][toy][key|c[tox][toy]]){
                q.push((node){tox,toy,key|c[tox][toy],t+1});
                vis[tox][toy][key|c[tox][toy]]=1;
            }
            
        }
    }
    return -1;
}
signed main()
{
    /*
    ios::sync_sith_stdio(false);
    cin.tie(0);
    */
    int T,x1,x2,y1,y2,g;
    cin>>n>>m>>p;
    cin>>T;
    while(T--){
        cin>>x1>>y1>>x2>>y2>>g;
        d[x1][y1][x2][y2]=d[x2][y2][x1][y1]=g;
        if(!g) d[x1][y1][x2][y2]=d[x2][y2][x1][y1]=-1;
    }
    cin>>T;
    while(T--){
        cin>>x1>>y1>>g;
        int x=1<<(g-1);
        c[x1][y1]=c[x1][y1]|x;
    }
    cout<<bfs(1,1);
}