#include<bits/stdc++.h>
#define ll long long
#define PTT pair<int,int >
using namespace std;
const int N =1e3+5;
PTT b[N*N];
char a[1005][1005];
int d[1005][1005],dir[5][2]={0,0,1,0,0,1,-1,0,0,-1};
int n,m;
queue<PTT > q;
int main(){
	int num=0,num2=0,x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j];
			if(a[i][j]=='.') num++;
			else {
				d[i][j]=1;
				if(a[i][j]=='E') b[++num2]={i,j};
			}
		}
	}
	for(int i=1;i<=num2;i++){
		q.push(b[i]);
	}
	while(!q.empty()){
		x=q.front().first;
		y=q.front().second;
		q.pop();
		for(int i=1;i<=4;i++){
			if(x+dir[i][0]>0&&x+dir[i][0]<=n&&y+dir[i][1]>0&&y+dir[i][1]<=m&&!d[x+dir[i][0]][y+dir[i][1]]){
				d[x+dir[i][0]][y+dir[i][1]]=d[x][y]+1;
				if(i==1) a[x+dir[i][0]][y+dir[i][1]]='^';
				else if(i==2) a[x+dir[i][0]][y+dir[i][1]]='<';
				else if(i==3) a[x+dir[i][0]][y+dir[i][1]]='v';
				else if(i==4) a[x+dir[i][0]][y+dir[i][1]]='>';
				q.push({x+dir[i][0],y+dir[i][1]});
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cout<<a[i][j];
		}
		cout<<endl;
	}
	return 0;
}
