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
const int N=1e6+5;
const int INF=LLONG_MAX; 
int n,m;
struct node{
    //int len;
    vector<int > a;
    bool operator < (const node &k) const{
        int l=min(a.size(),k.a.size());
        if(!l) return a.size()>k.a.size();
        rep(i,0,max(a.size(),k.a.size())){
            if(i>l-1) return a.size()<k.a.size();
            if(a[i]==k.a[i]) continue;
            return a[i]<k.a[i];
        }
    }
};
vector<node > b;
int c[N],d[N],p[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    int len;
    vector<int > s;
    vector<int > e;
    rep(i,1,n){
        cin>>len;
        rep(j,1,len){
            cin>>c[j];
            if(!d[c[j]]){
                d[c[j]]=1;
                e.push_back(c[j]);
            }
        }
        dep(j,len,1){
            if(!p[c[j]]) s.push_back(c[j]),p[c[j]]=1;
        }
        rep(j,1,len){
            p[c[j]]=0;
            c[j]=0;
        }
        b.push_back((node){s});
        s.clear();
    }
    sort(b.begin(),b.end());
    int pd=1;
    while(pd){
        //cout<<l<<'l'<<c[l]<<endl;
        pd=0;
        t=-1;
        int mn=0;
        for(auto i : b){
            if(i.a.empty()) continue;
            for(auto j : i.a){
                if(!c[j]) c[j]=1,cout<<j<<' ';
                /*if(!c[j]) c[j]=1;
                cout<<j<<' ';*/
            }
            break;
        }
        for(auto &i : b){
            for(auto j : i.a){
                if(!c[j]) pd=1,s.push_back(j);
            }
            i.a.clear();
            for(auto j : s){
                i.a.push_back(j);
            }
            s.clear();
        }
        sort(b.begin(),b.end());
        /*for(auto i : b){
            for(auto j : i.a){
                cout<<j<<' ';
            }
            cout<<endl;
        }
        cout<<"e"<<endl;*/
    }
    cout<<endl;
    for(auto i : e) d[i]=c[i]=0;
    b.clear();
    e.clear();
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
