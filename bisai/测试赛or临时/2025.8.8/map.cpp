#include<bits/stdc++.h>
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
#define ll long long
#define endl '\n'
#define dbg(x) cout<<#x<<' '<<x<<endl
#define segdd(x) x?x:(tr.push_back((seg){}),x=tr.size()-1)
using namespace std;
const int N= 100+5;
const int M=100+5;
int n,m,num,head[N],mp[N][N];
struct egde{
	int to,next;
}e[N];
inline void edd(int x,int y){
	e[++num].next=head[x];
	e[num].to=y;
	head[x]=num;
}
struct node{
	int x,y,v;
	bool operator < (const node k) const {
		return x<k.x;
	}
}a[105];
struct node2{
	int x,y;
}b[15]={0,0,0,0,-1,0,-2,0,-2,-2,-2,-1,-2,1,-2,2,-3,-1,-3,0,-3,1,-4,0};

int main()
{
	int k,T,x,y;
	cin>>T;
	while(T--){
		cin>>n>>m>>k;
		rep(i,1,n){
			rep(j,1,m){
				mp[i][j]=0;
			}
		}
		for(int i=1;i<=k;i++){
			cin>>a[i].x>>a[i].y;
			a[i].v=i;
		}
		sort(a+1,a+k+1);
		rep(i,1,k){
			rep(j,1,11){
				if(a[i].x+b[j].x<0||a[i].y+b[j].y<0) continue;
				mp[a[i].x+b[j].x][a[i].y+b[j].y]=a[i].v;
			}
		}
		
		rep(i,1,n){
			rep(j,1,m){
				if(!mp[i][j]) cout<<'.';
				else cout<<mp[i][j];
			}
			cout<<endl;
		}
	}
	
	return 0;
}
