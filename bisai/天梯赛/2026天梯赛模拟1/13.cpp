#include<bits/stdc++.h>
#define int long long
#define rep(i,x,n) for(int i=x;i<=n;i++)
#define dep(i,n,x) for(int i=n;i>=x;i--)
using namespace std;
const int N=1e3+5;
int n,m;
int c[N][N];
int dx[5]={0,-1,1,0,0};
int dy[5]={0,0,0,-1,1};
struct node{
	int x,y;
	vector<int > p;
};
queue<node > q;
int b[N][N];
signed main()
{
	int x,y;
	cin>>n>>m;
	rep(i,1,n){
		rep(j,1,m){
			cin>>c[i][j];
		}
	}
	vector<int > p;
	q.push((node){1,1,p});
	b[1][1]=1;
	int pd=0,cnt=0;
	while(!q.empty()){
		p=q.front().p;
		x=q.front().x;
		y=q.front().y;
		q.pop();
		if(x==n&&y==m){
			pd=1;
			for(auto i : p){
				cout<<i;
			}
			cout<<endl;
			cout<<p.size();
			break;
		}
		rep(i,1,4){
			int tx=x+dx[i],ty=y+dy[i];
			if(tx>0&&ty>0&&tx<=n&&ty<=m&&!b[tx][ty]&&c[tx][ty]){
				b[tx][ty]=1;
				p.push_back(i);
				q.push((node){tx,ty,p});
				p.pop_back();
			}
		}
	}
 	if(!pd)
	cout<<"Just Monika";
}








