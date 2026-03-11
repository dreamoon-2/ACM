#include<bits/stdc++.h>
using namespace std;
struct node{
	int a,b,c,t;
	bool operator < (const node &x) const{
		return a*t*t+b*t+c>x.a*x.t*x.t+x.b*x.t+x.c;	
	}
}; 
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int n,m,a,b,c;
	cin>>n>>m;
	priority_queue<node> q;
	for(int i=1;i<=n;i++)
	{
		cin>>a>>b>>c;
		q.push((node){a,b,c,1});
	}
	for(int i=1;i<=m;i++){
		node x;
		x=q.top();
		//cout<<x.a<<' '<<x.b<<' '<<x.c<<' '<<x.t<<' ';
		cout<<x.a*x.t*x.t+x.b*x.t+x.c<<' ';
		x.t++;
		q.pop();
		q.push(x);
	}
	return 0;
}
