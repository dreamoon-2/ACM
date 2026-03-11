#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define endl '\n'
#define PTT pair<int ,int >
#define fi firat
#define se second
#define dbg(x) cout<<<#x<<' '<<endl
using namespace std;
const int N=4e5+5;
int d[N],head[N],ans[N];
int n,m,num;
struct edge{
	int to,next,v;
}e[N];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
signed main()
{
	int T,x,y,a,b;
	cin>>T;
	string s;
	while(T--){
		cin>>n>>m;
		fill(d,d+n+1,0);
		cin>>s;
		int sit=0,pd=0,l=1,r=n,cnt=0;
		rep(i,0,n-1){
			if(s[i]=='1'){
				cnt++;
				ans[i]=l,l++;
				if(cnt>=m) pd=1;
			}
			else{
				cnt=0;
				ans[i]=r;
				r--;
			}
			
		}
		
		if(pd) cout<<"NO"<<endl;
		else{
			cout<<"YES"<<endl;
			rep(i,0,n-1){
				cout<<ans[i]<<' ';
			} 
			cout<<endl;
		}
	}
	return 0;
}
