#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define enl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=5e5+5;
int n,m;
int a[N],b[N],c[N],vis[N],rgl[N],rgr[N],f[N],tp[N];
PII d[N];
inline int find(int x){
    return f[x]==x?x:f[x]=find(f[x]);
}
inline void connect(int x,int y){
    int X=find(x),Y=find(y);
    f[X]=Y;
    tp[Y]=max(tp[X],tp[Y]);
}
inline void init(){
    rep(i,1,n) f[i]=i,tp[i]=0;
}
struct seg{
    int v,tag,mx;
}tr[N<<2];
inline void up(int t){
    tr[t].v=tr[ls].v+tr[rs].v;
    tr[t].mx=max(tr[ls].mx,tr[rs].mx);
}
inline void down(int t){
    if(tr[t].tag){
        tr[ls].v=tr[rs].v=tr[ls].mx=tr[rs].mx=0;
        tr[ls].tag=tr[rs].tag=1;
        tr[t].tag=0;
    }
}
inline void build(int t,int l,int r){
    if(l==r){
        tr[t].v=tr[t].mx=vis[l];
        return ;
    }
    tr[t].tag=0;
    int mid=l+r>>1;
    build(ls,l,mid);
    build(rs,mid+1,r);
    up(t);
}
inline void update(int t,int l,int r,int ql,int qr){
    if(ql<=l&&r<=qr){
        tr[t].v=tr[t].mx=0;
        tr[t].tag=1;
        return ;
    }
    int mid=l+r>>1;
    down(t);
    if(ql<=mid)
    update(ls,l,mid,ql,qr);
    if(mid<qr)
    update(rs,mid+1,r,ql,qr);
    up(t);
}
inline void solve(){
    cin>>n;
    rep(i,1,n) cin>>a[i];
    stack<int > st;
    rep(i,1,n){
        while(!st.empty()&&a[i]>=a[st.top()]) st.pop();
        if(st.empty()) rgl[i]=1;
        else rgl[i]=st.top()+1;
        st.push(i);
    }
    while(!st.empty()) st.pop();
    dep(i,n,1){
        while(!st.empty()&&a[i]>=a[st.top()]) st.pop();
        if(st.empty()) rgr[i]=n;
        else rgr[i]=st.top()-1;
        st.push(i);
    }
    rep(i,1,n){
        cin>>b[i];
        d[i]=PII(b[i],i);
    }
    
    /*rep(i,1,n){
        cout<<rgl[i]<<' '<<rgr[i]<<endl;
    }*/
    rep(i,1,n){
        cin>>c[i];
    }
    sort(d+1,d+n+1);
    //rep(i,1,n) cout<<d[i].fi<<' '<<d[i].se<<endl;
    fill(vis,vis+n+1,0);
    int ans=0;
    init();
    int ch=10;
    rep(i,1,n){
        int t;
        cout<<'a'<<i<<' '<<rgl[d[i].se]<<' '<<rgr[d[i].se]<<endl;
        rep(j,rgl[d[i].se],rgr[d[i].se]){
            if(!vis[j]){
                vis[j]=d[i].fi;
            }
            else{
            	if(ch-->0) cout<<j<<' '<<find(j)<<' '<<tp[find(j)]<<endl;
                j=tp[find(j)];
            }
            if(j>rgl[d[i].se]) connect(j,j-1);
            t=j;
        }
        tp[find(t)]=t;
    }
    /*rep(i,1,n){
        cout<<vis[i]<<' ';
    }
    cout<<endl;*/
    build(1,1,n);
    cout<<tr[1].v-tr[1].mx<<' ';
    rep(i,1,n){
        //cout<<rgl[c[i]]<<' '<<rgr[c[i]]<<endl;
        update(1,1,n,rgl[c[i]],rgr[c[i]]);
        //cout<<tr[1].v<<' '<<tr[1].mx<<endl;
        cout<<max(0ll,tr[1].v-tr[1].mx)<<' ';
    }
    cout<<endl;
    fill(b,b+n+1,0);
}
signed main()
{
    int T;
    cin>>T;
    while(T--){
        solve();
    }
}
