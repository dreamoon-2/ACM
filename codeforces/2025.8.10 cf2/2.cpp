#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define PTT pair<ll , ll >
#define fi first
#define se second 

using namespace std;
const int N=1e4+5;
int n,m,num,a[N],head[N];
struct edge{
	int v,to,next;
}e[N<<1];
inline void edd(int x,int y,int v){
	e[++num].next=head[x];
	e[num].to=y;
	e[num].v=v;
	head[x]=num;
}
int main()
{
	int T,ans=0,x;
	cin>>T;
	while(T--){
		cin>>n;
		rep(i,1,n){
			if(i&1) cout<<"-1"<<' ';
			else if(i==n) cout<<"2"<<' ';
			else cout<<"3 ";
		}
		cout<<endl;
	}
	return 0;
}
