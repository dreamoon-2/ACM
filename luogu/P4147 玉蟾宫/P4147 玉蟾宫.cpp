#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<cstring>
#include<stack>
#include<cmath>
using namespace std;
struct node{
	int pos,level;
	char c;
}a[1005][1005];
stack<node> st;
int main()
{
	int n,m,l,s=0;
	node k;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin>>a[i][j].c;
			if(a[i][j].c=='F'){
				a[i][j].pos=a[i-1][j].pos+1;
			}
		}
	}
	for(int i=1;i<=n;i++){
		st.push(a[i][1]);
		for(int j=1;j<=m;j++){
			l=0;
			while(!st.empty()&&st.top().pos>a[i][j].pos){
				k=st.top();
				st.pop();
				l+=k.level;
				s=max(s,l*k.pos);
			}
			a[i][j].level=l+1;
			st.push(a[i][j]);
		}
		l=0;
		while(!st.empty()){
			k=st.top();
			st.pop();
			l+=k.level;
			s=max(s,l*k.pos);
		}
	}
	cout<<s*3<<endl;
	return 0;
}
