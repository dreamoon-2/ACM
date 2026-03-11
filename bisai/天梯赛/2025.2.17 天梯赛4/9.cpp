#include<bits/stdc++.h>
using namespace std;
int a[1005];
string s[1005];
stack<char > st;
queue<char > q;
int main()
{
	int n,m,k,x,t=1,maxn;
	string ans;
	char c;
	cin>>n>>m>>maxn;
	for(int i=1;i<=n;i++){
		cin>>s[i];
	}
	while(1){
		cin>>t;
		if(t==-1) break;
		else if(t){
			if(a[t]<maxn){
				if(st.size()==maxn){
					q.push(st.top());
					st.pop();
				}
				st.push(s[t][a[t]++]);
			}
		}
		else{
			q.push(st.top());
			st.pop();
		}
	}
	while(!q.empty()){
		cout<<q.front();
		q.pop();
	}
	return 0;
}
