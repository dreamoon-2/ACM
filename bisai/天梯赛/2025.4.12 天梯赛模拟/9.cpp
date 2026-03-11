#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int a[55][55],num;
queue<char > q[105];
stack<char > st;
int main()
{
	ll n,x,t,T,m,h,y,sum=0,num=2,ans_x,ans_y,ans=0,maxn=0;
	string s;
	cin>>n>>m>>maxn;
	for(int i=1;i<=n;i++){
		cin>>s;
		for(int j=0;j<s.size();j++){
			q[i].push(s[j]);
		}
	}
	while(1){
		cin>>t;
		if(-1==t){
			break;
		}
		if(!t){
			if(!st.empty()){
				cout<<st.top();
				st.pop();
			}
		}
		else{
			if(!q[t].empty()){
				if(st.size()==maxn){
					cout<<st.top();
					st.pop();
				}
				st.push(q[t].front());
				q[t].pop();
			}
		}
	}
	return 0;
}
