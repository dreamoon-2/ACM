#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<queue>
using namespace std;
int n,m,b[27][6];
char a[302][302];
struct node{
	int x,y,lev;
};
queue<node> q;
int main()
{
	node x;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>c[i][j];
			if(c[i][j]=='@'){
				q.push((node){i,j,0});
				c[i][j]='#';
			}
			else if(c[i][j]!='#'&&c[i][j]!='='&&c[i][j]!='.'){
				b[c[i][j]-'A'][++b[c[i][j]-'A'][0]]=i;
				b[c[i][j]-'A'][++b[c[i][j]-'A'][0]]=j;
			}
		}
	}
	while(!q.empty()){
		x=q.front();
		q.pop();
		if(c[])
	}
}
