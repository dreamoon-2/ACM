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
const int N=2e6+5;
const int INF=LLONG_MAX; 
int n,m;
bool a[10000005];
int b[2000005];
inline void init()
{
	int t;
	a[0]=a[1]=1;
	for(int i=2;i<=2e6;i++)
	{
		if(a[i]==0)
		b[++b[0]]=i;
		for(int j=1;j<=b[0]&&i*b[j]<=2e6;j++)
		{
			a[i*b[j]]=1;
			if(i%b[j]==0)
			break;
		}
	}
}
int c[N],d[N],e[N];
inline void solve(){
	int x,y,k,t,u,v,l,r,lcm;
    cin>>n>>m;
    lcm=0;
    rep(i,1,n){
        cin>>x;
        if(!c[x]){
            d[++d[0]]=x;
            if(!lcm) lcm=x;
            else lcm=lcm*x/(__gcd(lcm,x));
        }
        c[x]=1;
    }
    x=0,y=0;
    sort(d+1,d+d[0]+1);
    for(int i=1;i<=n+m;i++)
	{
		for(int j=1;j<=d[0]&&i*d[j]<=n+m;j++)
		{
			e[i*d[j]]=1;
			if(i%d[j]==0)
			break;
		}
	}
    rep(i,1,m){
        cin>>v;
        if(v%lcm==0) x++;
        else if(!e[v]) y++;
    }
    if(x<y) cout<<"Bob"<<endl;
    else if(x>y) cout<<"Alice"<<endl;
    else if((m-x-y)&1){
        cout<<"Alice"<<endl;
    }
    else cout<<"Bob"<<endl;
    rep(i,0,n+m){
        e[i]=d[i]=c[i]=0;
    }

}             
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T=1;
    cin>>T;
    init();
    while(T--){
        solve();
    }
}
