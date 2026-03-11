#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define vep(i,u) for(int i=head[u];i;i=e[i].next)
#define endl '\n'
#define PII pair<int ,int >
#define fi first
#define se second
#define CF cout.flush();
#define pb push_back
using namespace std;
const int N=2e5+5;
int n,m;
int a[N];
struct dyseg{
    struct seg{
        int ls,rs;
        ll v;
    };
    int rt[N],cnt;
    vector<seg> tr;
    vector<int> bac;
    inline int segdd(int t){
        if(t) return t;
        if(!bac.empty()){
            int x=bac.back();
            bac.pop_back();
            return x;
        }
        return tr.pb((seg){}),tr.size()-1;
    }
    inline void del(int t){
        bac.pb(t);
        tr[t]=(seg){};
    }
    inline void stt(){
        int vrt=0;
        vrt=segdd(vrt);
        cnt=1;
    }
    inline void up(int t){
        tr[t].v=tr[tr[t].ls].v+tr[tr[t].rs].v;
    }
    inline void modify(int t,int l,int r,int q,int v){
        if(l==r){
            tr[t].v+=v;
            return ;
        }
        int mid=l+r>>1;
        if(q<=mid) modify(tr[t].ls=segdd(tr[t].ls),l,mid,q,v);
        else modify(tr[t].rs=segdd(tr[t].rs),mid+1,r,q,v);
        up(t);
    }
    inline ll qseg(int t,int l,int r,int ql,int qr){
        if(!t||qr<l||ql>r) return 0;//这种跳法最稳，防止op==0的情况ql是0
        if(ql<=l&&r<=qr){
            return tr[t].v;
        }
        int mid=l+r>>1;
        return qseg(tr[t].ls,l,mid,ql,qr)+qseg(tr[t].rs,mid+1,r,ql,qr);
    }
    inline ll qsegk(int t,int l,int r,ll k){
        if(l==r){
            if(k>tr[t].v) return -1;
            return l;
        }
        int mid=l+r>>1;
        ll v=tr[tr[t].ls].v;
        if(k<=v)
        return qsegk(tr[t].ls,l,mid,k);
        else 
        return qsegk(tr[t].rs,mid+1,r,k-v);
    }
    inline int merge(int ta,int tb){
        if(!ta||!tb) return ta|tb;
        tr[ta].v+=tr[tb].v;
        tr[ta].ls=merge(tr[ta].ls,tr[tb].ls);
        tr[ta].rs=merge(tr[ta].rs,tr[tb].rs);
        del(tb);
        return ta;//别忘了return ta;
    }
    inline void split(int ta,int tb,ll k){
        if(!ta) return ;
        ll v=tr[tr[ta].ls].v;
        if(k>v) split(tr[ta].rs,tr[tb].rs=segdd(tr[tb].rs),k-v);
        else swap(tr[ta].rs,tr[tb].rs);
        if(k<v) split(tr[ta].ls,tr[tb].ls=segdd(tr[tb].ls),k);
        tr[tb].v=tr[ta].v-k;
        tr[ta].v=k;
    }
}w;
inline void solve(){
	ll x,y,k,t,u,v,l,r;
    cin>>n>>m;
    w.stt();
    rep(i,1,n){
        cin>>x;
        w.modify(w.rt[1]=w.segdd(w.rt[1]),1,2e5,i,x);
    }
    int op;
    while(m--){
        cin>>op;
        int p;
        if(op==0){
            cin>>p>>x>>y;
            k=w.qseg(w.rt[p],1,2e5,0,x-1);
            ++w.cnt;//不能和下面写成一句，不然有神秘bug
            w.split(w.rt[p],w.rt[w.cnt]=w.segdd(w.rt[w.cnt]),k);
            k=w.qseg(w.rt[w.cnt],1,2e5,0,y);//第二次查cnt里的
            t=0;//用一个临时root编号，不能继续++cnt调用后面的，除非用完清0
            w.split(w.rt[w.cnt],t=w.segdd(t),k);
            w.merge(w.rt[p],t);
        }
        else if(op==1){
            cin>>p>>t;
            w.rt[p]=w.merge(w.rt[p],w.rt[t]);
        }
        else if(op==2){
            cin>>p>>x>>v;
            w.modify(w.rt[p],1,2e5,v,x);
        }
        else if(op==3){
            cin>>p>>x>>y;
            cout<<w.qseg(w.rt[p],1,2e5,x,y)<<endl;
        }
        else{
            cin>>p>>k;
            cout<<w.qsegk(w.rt[p],1,2e5,k)<<endl;
        }
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    while(T--){
        solve();
    }
}
