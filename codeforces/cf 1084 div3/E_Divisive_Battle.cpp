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
int a[N],b[N];
inline void init(){
    a[0]=a[1]=1;
	for(int i=2;i<=1e6;i++)
	{
		if(a[i]==0)
		b[++b[0]]=i;
		for(int j=1;j<=b[0]&&i*b[j]<=1e6;j++)
		{
			a[i*b[j]]=1;
			if(i%b[j]==0)
			break;
		}
	}
}
int c[N];
inline void solve(){
	int x,y,k,t,u,v,l,r;
    cin>>n;
    int pd=0;
    rep(i,1,n){
        cin>>c[i];
        if(i>1&&c[i]<c[i-1]) pd=1;
    }
    if(!pd){
        cout<<"Bob"<<endl;
        return ;
    }
    int num=0;
    rep(i,1,n){
        if(i==n||c[i]==1||!a[c[i]]) continue;
        if(i<n&&sqrt(c[i])*sqrt(c[i])==c[i]&&c[i]>=c[i+1]*c[i+1]&&(!a[(int)sqrt(c[i])])) continue;
        num++;
    }
    if(num<=1) cout<<"Alice"<<endl;
    else cout<<"Bob"<<endl;    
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
