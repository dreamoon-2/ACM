#include<bits/stdc++.h>
using namespace std; 
#define ll long long
const int N =505;
const int M =505;
const int MAXN = 1e9;
int n,m;
int dir[4][2]={{-1,0},{0,-1},{1,0},{0,1}},dis[N][M],b[N][M];
char a[N][M];
deque<pair<int,int > > q;
int main()
{
	int l,r,L,R;
	while(1){
		cin>>n>>m;
		if(!n&&!m) break;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				cin>>a[i][j];
			}
		}
		for(int i=0;i<=n+1;i++){
			a[i][0]=a[i][m+1]='c';
		}
		for(int i=0;i<=m+1;i++){
			a[0][i]=a[n+1][i]='c';
		}
		cin>>l>>r>>L>>R;
		l++,r++,L++,R++;
		for(int i=1;i<=n;i++){
			fill(dis[i],dis[i]+m+1,MAXN);
			fill(b[i],b[i]+m+1,0);
		}
		q.push_front({l,r});
		dis[l][r]=0;
		while(!q.empty()){
			l=q.front().first;
			r=q.front().second;
			//cout<<'a'<<l<<' '<<r<<endl;
			q.pop_front();
			if(l==L&&r==R) break; 
			if(b[l][r]||a[l][r]=='c') continue;
			
			b[l][r]=1;
			for(int i=0;i<=3;i++){
				if(a[l+dir[i][0]][r+dir[i][1]]==a[l][r]&&dis[l][r]<dis[l+dir[i][0]][r+dir[i][1]]){
					q.push_front({l+dir[i][0],r+dir[i][1]});
					dis[l+dir[i][0]][r+dir[i][1]]=dis[l][r];
				}
				else if(a[l+dir[i][0]][r+dir[i][1]]!=a[l][r]&&dis[l][r]+1<dis[l+dir[i][0]][r+dir[i][1]]){
					q.push_back({l+dir[i][0],r+dir[i][1]});
					dis[l+dir[i][0]][r+dir[i][1]]=dis[l][r]+1;
				}
				//cout<<l+dir[i][0]<<' '<<r+dir[i][1]<<' '<<a[l+dir[i][0]][r+dir[i][1]]<<endl;
			}
		}
		while(!q.empty()){
			q.pop_front();
		}
		cout<<dis[L][R]<<endl;	
	}
	return 0;
}
