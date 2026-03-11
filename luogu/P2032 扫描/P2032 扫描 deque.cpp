#include<iostream>
#include<cstdio>
#include<deque>
using namespace std;
struct node{
	int v,pos;
}; 
deque<node > dq;
int main()
{
	int n,m,x;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		if(i-dq.front().pos>=m) dq.pop_front();
		cin>>x;
		while(!dq.empty()&&x>dq.back().v){
			dq.pop_back();
		}
		dq.push_back((node){x,i});
		if(i>=m) cout<<dq.front().v<<endl;
	}
	return 0;
}
