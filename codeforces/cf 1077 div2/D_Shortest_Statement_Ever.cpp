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
const int N=5e5+5;
const int INF=LLONG_MAX; 
int n,m;
int a[N],b[N],c[N];
inline void solve(){
	int x,y,k,t,u,v,l,r,ansn=0;
    PII ans=PII(0,0);
    cin>>n>>m;
    u=n,v=m;
    y=n;
    rep(i,1,31){
        a[i]=n&1;
        n>>=1;
    }
    rep(i,1,31){
        b[i]=m&1;
        m>>=1;
    }

    int pd;
    x=pd=t=l=0;
    dep(i,31,1){
        x<<=1;
        if(!a[i]&&(!b[i])&&pd){
            x|=1;
        }
        else if(b[i]&&(!a[i])) x|=1;

        l<<=1;
        if(!b[i]&&(!a[i])&&pd){
            l|=1;
        }
        else if(a[i]&&(!b[i])) l|=1;
        else if(b[i]&&a[i]&&(!pd)){
            pd=1;
            t=i;
        }

    }
    ans=PII(y,x),ansn=v-x;
    if(abs(u-l)<ansn){
        ansn=abs(u-l);
        ans=PII(l,v);
    }
    //cout<<t<<endl;
    if(t){
        l=r=t;
        x=0;
        while(a[l]||b[l]) l++;
        dep(i,31,l){
            x=x<<1|a[i];
        }
        x|=1;
        dep(i,l-1,1) x<<=1;

        while(b[r]||a[r]) r++;
        y=0;
        dep(i,31,r){
            y=y<<1|b[i];
        }
        y|=1;
        dep(i,r-1,1) y<<=1;
        //cout<<l<<'a'<<r<<endl;

        if(abs(u-x)<ansn){
            ansn=abs(u-x);
            ans=PII(x,v);
        }
        if(abs(v-y)<ansn){
            ansn=abs(v-y);
            ans=PII(u,y);
        }
    }
    /*dep(i,31,1){
         cout<<a[i];
    }
    cout<<endl;
    dep(i,31,1){
         cout<<b[i];
    }
    cout<<endl;*/
    fill(a,a+32,0);
    fill(b,b+32,0);
    cout<<ans.fi<<' '<<ans.se<<endl;
}
signed main()
{
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/
    int T=1;
    cin>>T;
    while(T--){
        solve();
    }
}
/*
6
9 1
1 9
7 1
1 7
6 2
2 6
*/