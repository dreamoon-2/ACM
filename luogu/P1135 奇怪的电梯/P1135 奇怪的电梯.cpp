#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<algorithm>
#include<cstdlib>
#include<vector>
#include<queue>
#include<stack>
#include<ctime>
using namespace std;
int n,bg,ed;
int a[222],b[222];
struct node{
	int pos,lev;
};
queue<node> q;
void bfs()
{
	node x,c;
	x=q.front();
	q.pop();
	//cout<<x.lev<<' '<<x.pos<<endl;
	if(!ed||b[x.pos]) return ;
	if(x.pos==ed){
		cout<<x.lev<<endl;
		ed=0;
		return ;
	}
	b[x.pos]=1;
	c.pos=x.pos+a[x.pos];
	c.lev=x.lev+1;
	if(c.pos<=n)
	q.push(c);
	c.pos=x.pos-a[x.pos];
	if(c.pos>0)
	q.push(c);
}
int main()
{
	cin>>n>>bg>>ed;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	node x;
	x.pos=bg;
	x.lev=0;
	q.push(x);
	while(!q.empty()) bfs();
	if(ed) cout<<"-1"<<endl;
	return 0;
}
