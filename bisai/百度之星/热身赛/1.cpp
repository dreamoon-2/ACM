#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,x,n) for(int i=n;i>=x;i--)
#define endl '\n'
#define PII pair<int,int >
#define fi first
#define se second
using namespace std;
const int N=1e3+5;
int n,m;
int a[N][N],b[N][N];
int c[5]={0,1,0,-1},d[5]={1,0,-1,0};
deque<PII > q;
signed main()
{
	int x1,x2,y1,y2,x,y;
	cin>>n;
	cin>>x1>>y1>>x2>>y2;
	rep(i,1,n){
		cin>>x>>y;
		a[x][y]=1;
	}
	q.push_back(PII(x1,y1));
	b[x1][y1]=1;
	while(!q.empty()){
		int x=q.front().fi,y=q.front().se;
		//cout<<x<<' '<<y<<' '<<b[x][y]<<endl;
		if(x==x2&&y==y2) break;
		q.pop_front();
		rep(i,0,3){
			int xx=x+c[i],yy=y+d[i],v=b[x][y];
			if(xx<0||yy<0||xx>1001||yy>1001||b[xx][yy]) continue;
			if(a[xx][yy]) q.push_back(PII(xx,yy)),b[xx][yy]=v+1;
			else q.push_front(PII(xx,yy)),b[xx][yy]=v;
		}
	}
	cout<<b[x2][y2]-1<<endl;
}
