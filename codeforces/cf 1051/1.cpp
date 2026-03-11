#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair< int ,int >
#define fi first
#define se second
#define endl '\n'
#define ENDL cout<<endl;
using namespace std;
const int N=1e6+5;
const int M=1e6+5;
int n,m,num,ans,sum;
int head[N],b[N],fa[N],zson[N];
struct edge{
    int to,next;
}e[N<<1];
inline void edd(int x,int y){
    e[++num].next=head[x];
    e[num].to=y;
    head[x]=num;
}
int a[N];
signed main()
{
	int T,x,y,l,r;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			cin>>a[i];
			if(a[i]==n){
				l=max(i-1,0);
				r=min(i+1,n);
			}
		}
		int pos=n-1;
		while(pos){
			if(a[l]==pos){
				l=max(l-1,1);
			}
			else if(a[r]==pos){
				r=min(r+1,n);
			}
			else break;
			pos--;
		}
		if(!pos) cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
