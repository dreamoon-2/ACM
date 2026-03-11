#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define ls t<<1
#define rs t<<1|1
#define CF cout.flush();
using namespace std;
const int N=1e5+5;
const int INF=LLONG_MAX; 
int n,m;
struct segment{
    struct seg{
        int v,tag;
    }tr[N<<2];
    inline void up(int t){
        tr[t].v=tr[ls].v+tr[rs].v;
    }
    inline void down(int t,int l,int r){
        int mid=l+r>>1;
        if(tr[t].tag==1){
            tr[ls].v=mid-l+1;
            tr[rs].v=r-mid;
            tr[ls].tag=tr[rs].tag=1;
        }
        else if(tr[t].tag==2){
            tr[ls].v=tr[rs].v=0;
            tr[ls].tag=tr[rs].tag=2;
        }
        tr[t].tag=0;
    }
    inline void mdseg(int t,int l,int r,int ql,int qr,int op){
        if(qr<ql) return ;
        if(ql<=l&&r<=qr){
            if(op==1) tr[t].v=r-l+1;
            else tr[t].v=0;
            tr[t].tag=op;
            return ;
        }
        int mid=l+r>>1;
        down(t,l,r);
        if(ql<=mid) mdseg(ls,l,mid,ql,qr,op);
        if(qr>mid) mdseg(rs,mid+1,r,ql,qr,op);
        up(t);
    }
    inline int qseg(int t,int l,int r,int ql,int qr){
        if(ql<=l&&r<=qr){
            return tr[t].v;
        }
        int mid=l+r>>1,v=0;
        down(t,l,r);
        if(ql<=mid) v+=qseg(ls,l,mid,ql,qr);
        if(qr>mid) v+=qseg(rs,mid+1,r,ql,qr);
        up(t);
        return v;
    } 
}w[26];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n>>m;
    string s;
    cin>>s;
    rep(i,0,n-1){
        w[s[i]-'a'].mdseg(1,1,n,i+1,i+1,1);
    }
    int b[27];
    
    while(m--){
        cin>>l>>r;
        t=0,k=0;
        rep(i,0,25){
            b[i]=w[i].qseg(1,1,n,l,r);
            if(b[i]&1) k++,t=i;
        }
        int len=r-l+1;
        //cout<<k<<'k'<<endl;
        if(len&1){
            if(k==1){
                rep(i,0,25){
                    w[i].mdseg(1,1,n,l,r,2);
                }
                rep(i,0,25){
                    w[i].mdseg(1,1,n,l,l+b[i]/2-1,1);
                    w[i].mdseg(1,1,n,r-b[i]/2+1,r,1);
                    l+=b[i]/2,r-=b[i]/2;
                    b[i]=0;
                }
                w[t].mdseg(1,1,n,l,r,1);
            }
        }
        else{
            if(!k){
                rep(i,0,25){
                    w[i].mdseg(1,1,n,l,r,2);
                }
                rep(i,0,25){
                    w[i].mdseg(1,1,n,l,l+b[i]/2-1,1);
                    w[i].mdseg(1,1,n,r-b[i]/2+1,r,1);
                    l+=b[i]/2,r-=b[i]/2;
                    b[i]=0;
                }
            }
        }
        rep(i,0,25) b[i]=0;
        /*rep(i,1,n){
        rep(j,0,25){
            if(w[j].qseg(1,1,n,i,i)){
                cout<<(char)('a'+j);
                break;
            }
        }*/
    }
    rep(i,1,n){
        rep(j,0,25){
            if(w[j].qseg(1,1,n,i,i)){
                cout<<(char)('a'+j);
                break;
            }
        }
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    int T=1;
    while(T--){
        solve();
    }
}
